"""Corrections for the pinned English BEAR.EXE and French Tibere.exe.
Operate on the translation only, keeping the PE, reconstructed listings
and all SAR files byte-exact.
"""
from copy import deepcopy
from capstone.x86 import X86_OP_IMM
from wasmgen import I32_EQ, I32_NE, I32_ADD, I32_SUB, I32_GE_U, I32_AND, I32_EQZ, I32_LOAD, I32_STORE, I32_STORE16


SITES = {0x47b4b0, 0x47a804, 0x48b4d9, 0x48c0f8, 0x4073e3,
         0x407dbf, 0x45ec8c, 0x4926ba}


class Corrections:
    """All source references use English VAs. Resolve once per image, keeping
    French instruction, call, data and branch addresses native to that PE.
    """
    def __init__(self, addresses=None):
        self.va = addresses.__getitem__ if addresses is not None else lambda pc: pc
        self.sites = {self.va(pc): pc for pc in SITES}
        self.append_end = self.va(0x4073e4)
        self.emitted = set()

    def before(self, code, pc):
        before_instruction(code, self.sites[pc], self.va)
        self.emitted.add(pc)

    def verify(self):
        required = set(self.sites) | {self.append_end}
        if self.emitted != required:
            missing = ', '.join(hex(pc) for pc in sorted(required - self.emitted))
            raise ValueError('Missing native correction sites: ' + missing)


def correct_blocks(fn, insns, va):
    """Update decoded control flow before predecessor and liveness analysis."""
    def await_actor(block, callback, epilogue):
        assert block.kind == 'fall' and block.succs == [callback]
        assert epilogue[-1].mn == 'ret'
        block.insns.extend(epilogue)
        block.kind, block.succs, block.tail_insn = 'ret', [], epilogue[-1]

    if fn.addr == va(0x428030):
        # Mixing event 9 already registers event 10 for when Bear finishes.
        # Falling through replaces his color lesson with the verdict immediately.
        block = fn.blocks[va(0x4281a7)]
        assert block.insns[-1].addr == va(0x4281ed)
        await_actor(block, va(0x4281f3), fn.blocks[va(0x4281f3)].insns[-3:])
    elif fn.addr == va(0x416d20):
        # Bite3 has sound but no sprite. Keep the click target disabled and
        # run event 1 on completion, leaving time to hear the final crunch.
        block = fn.blocks[va(0x416d8f)]
        assert block.insns[-3].addr == va(0x416da4)
        args = deepcopy([insns[a] for a in (va(0x416dca), va(0x416dcd), va(0x416dcf))])
        args[1].ops[0].imm = 1  # push event, then screen
        block.insns[-3:-3] = args
        call = deepcopy(block.insns[-1])
        assert call.addr == va(0x416dab) and call.ops[0].disp == 0x15c
        call.ops[0].disp = 0x158  # play with completion
        block.insns[-1] = call
        await_actor(block, va(0x416db1), fn.blocks[va(0x416d3b)].insns[-3:])
    elif fn.addr == va(0x4166b0):
        # Views 1 and 29 face different ways at cell (0,0). Using -1 as
        # their position corrupts distance. Keep all blocked exits at -1.
        positions = {va(0x4166e3), va(0x4169d0)}
        assert positions <= insns.keys()
        for block in fn.blocks.values():
            for n, i in enumerate(block.insns):
                if i.addr in positions:
                    assert i.mn == 'mov' and i.ops[0].disp in (0x16f, 0x1df)
                    block.insns[n] = i = deepcopy(i)
                    i.ops[1].type, i.ops[1].imm = X86_OP_IMM, 0
    elif fn.addr == va(0x407d80):
        # Legacy saves can contain multiple NONE placeholders. Use BEAR's
        # own reverse-order removal helper after load, before restoring items.
        block = fn.blocks[fn.addr]
        push, call = deepcopy([insns[va(0x407db3)], insns[va(0x407db4)]])
        push.ops[0].type, push.ops[0].imm = X86_OP_IMM, va(0x4c5ae8)
        call.ops[0].imm = va(0x404150)
        at = block.insns.index(insns[va(0x407db9)])
        block.insns[at:at] = [insns[va(0x407db9)], push, call]
    elif fn.addr == va(0x4924e8):
        # Hold the last frame for one native SmackWait. The next ready
        # poll must go straight to close without decoding another frame.
        from recompile import Block
        frame = fn.blocks[va(0x49255e)]
        check = Block(va(0x49255e))
        check.insns = [insns[a] for a in (va(0x4926a8), va(0x4926ab), va(0x4926ae), va(0x4926b5), va(0x4926b8))]
        check.kind, check.tail_insn, check.cc = 'cond', check.insns[-1], 'b'
        check.target, check.succs = va(0x492564), [va(0x492564), va(0x4926c3)]
        # Relabel the whole block. In Tibere.exe the push ebx at 0048d20c
        # inside it balances the pop at 0048d346, before the close edge.
        frame.start = va(0x492564)
        assert frame.start not in fn.blocks
        fn.blocks[check.start] = check
        fn.blocks[frame.start] = frame
        last = fn.blocks[va(0x4926ba)]
        assert last.succs == [va(0x4926ce), va(0x4926c3)]
        last.succs[1] = va(0x4926d7)
    elif fn.addr == va(0x48c256):
        # Compare absolute request end to absolute stream end. Subtracting
        # the data start here would deadlock one-buffer sounds before play.
        block = fn.blocks[va(0x48c2ee)]
        assert block.insns[0].bytes == bytes.fromhex('2b4820')
        block.insns.pop(0)
    elif fn.addr == va(0x45f550):
        # Return door references an absent dissolve movie. Retain the guards
        # and stop the hover voice. Use this same screen's exit palette fade
        # with event 21 (return to the house) instead of event 16 (quit).
        stop = fn.blocks[va(0x45f69c)]
        assert stop.insns[-1].addr == va(0x45f6a3)
        stop.insns = [stop.insns[0], deepcopy(stop.insns[-1])]
        stop.insns[-1].ops[0].disp = 0x110
        door = fn.blocks[va(0x45f6c9)]
        assert door.kind == 'ret'
        door.insns = deepcopy(fn.blocks[va(0x45f56c)].insns)
        event = next(i for i in door.insns if i.addr == va(0x45f585))
        assert event.ops[0].imm == 16
        event.ops[0].imm = 21
        door.tail_insn = door.insns[-1]


def before_instruction(code, pc, va):
    # Local import keeps the x86 decoder independent of emission.
    from recompile import L_EAX, L_ESI, L_ESP, L_EDI, L_ECX, L_EDX
    c = code
    if pc == 0x47b4b0:
        # Two map typos in otherwise unreferenced IDs. Correct the argument
        # before the original lookup hashes it. Keep native caching and I/O.
        for missing, present in [(3100322, 3100332), (8100785, 3100785)]:
            c.get(L_ESP); c.mem(I32_LOAD, 4); c.i32(missing); c.op(I32_EQ)
            c.if_()
            c.get(L_ESP); c.i32(present); c.mem(I32_STORE, 4)
            c.end()
    elif pc == 0x47a804:
        # Correct only Treelo's copied catalog token before duplication.
        # The shipped member (sfx:40 EN, sfx:115 FR) spells the effect EZFXCL02.
        name = b'EH\\EZFXLC02.wav\0'
        for off in range(0, len(name), 4):
            c.get(L_EDI); c.mem(I32_LOAD, off)
            c.i32(int.from_bytes(name[off:off+4], 'little')); c.op(I32_EQ)
            c.if_()
        c.get(L_EDI); c.i32(int.from_bytes(b'CL', 'little')); c.mem(I32_STORE16, 7)
        for _ in range(0, len(name), 4):
            c.end()
    elif pc == 0x48b4d9:
        # Storm 48c452 returned a byte count. Both the clamp and the loop
        # boundary in 48b258 expect the absolute end of the WAV data chunk.
        c.get(L_ECX); c.get(L_EDX); c.op(I32_ADD); c.set(L_ECX)
    elif pc == 0x48c0f8:
        # The initial buffer fill is a length, unlike refill positions.
        c.get(L_ECX); c.get(L_ESI); c.mem(I32_LOAD, 0x20)
        c.op(I32_SUB); c.set(L_ECX)
    elif pc == 0x4073e3:
        # 4079c0 queues BerryTypeDone using NONE. Preserve the announcement
        # and skip only the subsequent push and append to the saved basket.
        c.get(L_EDI); c.i32(va(0x4c5ae8)); c.op(I32_NE); c.if_()

    elif pc == 0x4926ba:
        # Only the last non-looping frame takes the delayed close edge.
        # Mark it consumed and arm the original silent-movie clock. SmackWait
        # also services sound. An explicit skip still closes immediately.
        c.get(L_ESI); c.mem(I32_LOAD, 0x80); c.i32(0x40000)
        c.op(I32_AND, I32_EQZ); c.if_()
        c.get(L_EAX); c.get(L_ECX); c.mem(I32_STORE, 0x374)
        c.get(L_EAX); c.i32(0); c.mem(I32_STORE, 0x41c)
        c.end()
    elif pc in (0x407dbf, 0x45ec8c):
        # The Sight book and tool have separate completion flags. After
        # the lesson or loading an old guest, leave the friend available
        # until Kitchen event 37 clears (7,3) on the actual bowl pickup.
        def guest():
            c.i32(va(0x4cf698)); c.mem(I32_LOAD)

        for offset, value in ((0x28, 2), (0x40, 2), (0x190, 4)):
            guest(); c.mem(I32_LOAD, offset); c.i32(value)
            c.op(I32_GE_U if offset == 0x190 else I32_EQ); c.if_()
        guest(); c.mem(I32_LOAD, 0x198); c.mem(I32_LOAD, 12)
        c.i32(3); c.op(I32_EQ); c.if_()
        guest(); c.i32(1); c.mem(I32_STORE, 0x28)
        for _ in range(4):
            c.end()
