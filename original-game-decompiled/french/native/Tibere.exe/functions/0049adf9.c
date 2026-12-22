/* Tibere.exe 0049adf9 CRT pow, reconstructed manually from 0049adf9..0049afd4.
 * Called by the 256-entry palette transform at 0048cec9, 0048cef5, 0048cf20.
 * x87 operation names represent the original machine operations. Helpers below
 * stand for the identified CRT blocks and their x87 stack and control side effects.
 * The alternate 0049ae02 entry from 0049adf0 already has y in ST(0).
 */
double __cdecl crt_pow(double x, double y) {
    // 0049adf9..0049ae16
    x87_fload_withFB_004a0455(&y);
    unsigned short saved = fstcw();
    if (saved != 0x027f) fldcw((saved & 0x0300) | 0x007f);
    x87_fload_withFB_004a0455(&x);
    int status = 0;
    long double result;

    // 0049ae99..0049af33. NaNs feed the CRT exceptional-result path.
    if (isnan(y) || isnan(x)) {
        result = x + y;
        status = ((isnan(y) && quiet_bit(y)) || (isnan(x) && quiet_bit(x))) ? 1 : 7;
        goto exceptional;
    }
    if (isinf(y) || isinf(x)) {
        // FSAVE, special-value helper, FRSTOR, FLD result.
        if (!special_pow_004a059c(x, y, &result)) goto restore;
        status = 1;
        goto exceptional;
    }
    // 0049af38..0049afab
    if (x == 0) {
        if (exponent_bits(y) == 0) {
            result = fraction_bits(y) == 0 ? 1.0L : 0.0L;
            goto restore;
        }
        int odd = (classify_integer_0049afd5(y) & 1);
        result = signbit(y) ? extended_at(0x004c8080) : 0.0L;
        if (signbit(x) && odd) result = -result;
        if (!signbit(y)) goto restore;
        status = 2;
        goto exceptional;
    }
    // 0049afb0..0049afd4 feeds the normal path at 0049ae4f.
    int parity = signbit(x) ? classify_integer_0049afd5(y) : 0;
    if (signbit(x) && !parity) {
        result = extended_at(0x004c80f0);
        status = 1;
        goto exceptional;
    }
    // 0049ae4f FYL2X, 004a0410 FRNDINT, F2XM1 and FSCALE.
    long double logPower = y * log2l(fabsl(x));
    long double n = frndint(logPower);
    result = fscale(f2xm1(logPower - n) + 1, n);
    if (parity == 1) result = -result;
    if (!dword_at(0x004cdf68)) return finish_004a04f9(0x004c79a8, 0x1d, result, saved);
    goto restore;
exceptional:
    if (!dword_at(0x004cdf68)) return report_004a03b0(0x004c79a8, 0x1d, status, result, saved);
restore:
    return restore_004a04ae(result, saved);
}
