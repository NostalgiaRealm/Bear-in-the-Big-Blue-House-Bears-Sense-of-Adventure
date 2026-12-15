/* BEAR.EXE 0049f829 CRT pow, reconstructed manually from 0049f829..0049fa04.
 * Called by the 256-entry palette transform at 004921b4, 004921e2, 0049220f.
 * x87 operation names represent the original machine operations. Helpers below
 * stand for the identified CRT blocks and their x87 stack and control side effects.
 * The alternate 0049f832 entry from 0049f820 already has y in ST(0).
 */
double __cdecl crt_pow(double x, double y) {
    // 0049f829..0049f846
    x87_fload_withFB_004a6075(&y);
    unsigned short saved = fstcw();
    if (saved != 0x027f) fldcw((saved & 0x0300) | 0x007f);
    x87_fload_withFB_004a6075(&x);
    int status = 0;
    long double result;

    // 0049f8c9..0049f963. NaNs feed the CRT exceptional-result path.
    if (isnan(y) || isnan(x)) {
        result = x + y;
        status = ((isnan(y) && quiet_bit(y)) || (isnan(x) && quiet_bit(x))) ? 1 : 7;
        goto exceptional;
    }
    if (isinf(y) || isinf(x)) {
        // FSAVE, special-value helper, FRSTOR, FLD result.
        if (!special_pow_004a61c0(x, y, &result)) goto restore;
        status = 1;
        goto exceptional;
    }
    // 0049f968..0049f9db
    if (x == 0) {
        if (exponent_bits(y) == 0) {
            result = fraction_bits(y) == 0 ? 1.0L : 0.0L;
            goto restore;
        }
        int odd = (classify_integer_0049fa05(y) & 1);
        result = signbit(y) ? extended_at(0x004cd0e0) : 0.0L;
        if (signbit(x) && odd) result = -result;
        if (!signbit(y)) goto restore;
        status = 2;
        goto exceptional;
    }
    // 0049f9e0..0049fa04 feeds the normal path at 0049f87f.
    int parity = signbit(x) ? classify_integer_0049fa05(y) : 0;
    if (signbit(x) && !parity) {
        result = extended_at(0x004cd150);
        status = 1;
        goto exceptional;
    }
    // 0049f87f FYL2X, 004a6030 FRNDINT, F2XM1 and FSCALE.
    long double logPower = y * log2l(fabsl(x));
    long double n = frndint(logPower);
    result = fscale(f2xm1(logPower - n) + 1, n);
    if (parity == 1) result = -result;
    if (!dword_at(0x004d2f04)) return finish_004a6119(0x004cc918, 0x1d, result, saved);
    goto restore;
exceptional:
    if (!dword_at(0x004d2f04)) return report_004a5fd0(0x004cc918, 0x1d, status, result, saved);
restore:
    return restore_004a60ce(result, saved);
}
