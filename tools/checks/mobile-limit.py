#!/usr/bin/env python3
"""Throttle only a disposable Sense emulator launched in this working directory.

Uses Sense limit.py plus the whole-VM pidfd method from Imagine That! 1.0.5
slow-avd.py. A closed stdin or a SIGTERM releases the VM. Never target by PID alone.
"""
import json
import os
from pathlib import Path
import select
import signal
import sys
import time

root = Path.cwd()
assert os.environ['ANDROID_SERIAL'] == 'emulator-5586'
assert (root / 'work/android/avds/Sense.avd/config.ini').is_file()
def match(p):
    try:
        args = (p / 'cmdline').read_bytes().split(b'\0')
        return (args[0].endswith(b'/qemu-system-x86_64-headless')
                and args[1:5] == [b'-avd', b'Sense', b'-port', b'5586']
                and (p / 'cwd').resolve() == root)
    except OSError:
        return False

def stop(*args):
    raise SystemExit

[p] = [p for p in Path('/proc').glob('[0-9]*') if match(p)]
pid = int(p.name)
fd = os.pidfd_open(pid)
assert match(p)
signal.signal(signal.SIGTERM, stop)
hz = os.sysconf('SC_CLK_TCK')
page = os.sysconf('SC_PAGE_SIZE')
def sample(duration):
    stat = (p / 'stat').read_text().rsplit(')', 1)[1].split()
    return dict(host=time.time_ns()//1000000, cpuMs=(int(stat[11])+int(stat[12]))*1000/hz,
                rssBytes=int(stat[21])*page, elapsed=duration, runSeconds=running)
running = cycles = 0
start = time.monotonic()
samples = [sample(0)]
print(json.dumps(dict(pid=pid, runFraction=1/3, sample=samples[0])), flush=True)
try:
    while not select.select([sys.stdin], [], [], 0)[0]:
        t = time.monotonic()
        time.sleep(.003)
        signal.pidfd_send_signal(fd, signal.SIGSTOP)
        run = time.monotonic() - t
        running += run
        time.sleep(2 * run)
        signal.pidfd_send_signal(fd, signal.SIGCONT)
        cycles += 1
        elapsed = time.monotonic() - start
        if elapsed - samples[-1]['elapsed'] >= .40:
            samples.append(sample(elapsed))
finally:
    signal.pidfd_send_signal(fd, signal.SIGCONT)
    os.close(fd)
    elapsed = time.monotonic() - start
    samples.append(sample(elapsed))
    Path('limit.json').write_text(json.dumps(dict(pid=pid, cycles=cycles, runFraction=1/3,
        observed=running/elapsed, samples=samples), indent=2))
