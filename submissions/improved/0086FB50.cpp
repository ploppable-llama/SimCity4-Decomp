#include <xmmintrin.h>

#pragma code_seg(".text$0086FB50")
void FUN_0086FB50(int count, float scale, const float* src, float* dst)
{
    const __m128 gain = _mm_set1_ps(scale);
    while ((count & 15) || (reinterpret_cast<unsigned>(src) & 15) || (reinterpret_cast<unsigned>(dst) & 15)) {
        --count;
        _mm_store_ss(dst + count, _mm_add_ss(_mm_mul_ss(_mm_load_ss(src + count), gain), _mm_load_ss(dst + count)));
        if (!count) return;
    }
    do {
        __m128 a = _mm_load_ps(src + count - 16);
        __m128 b = _mm_load_ps(src + count - 12);
        __m128 c = _mm_load_ps(src + count - 8);
        __m128 d = _mm_load_ps(src + count - 4);
        a = _mm_mul_ps(a, gain);
        b = _mm_mul_ps(b, gain);
        c = _mm_mul_ps(c, gain);
        d = _mm_mul_ps(d, gain);
        a = _mm_add_ps(a, _mm_load_ps(dst + count - 16));
        b = _mm_add_ps(b, _mm_load_ps(dst + count - 12));
        c = _mm_add_ps(c, _mm_load_ps(dst + count - 8));
        d = _mm_add_ps(d, _mm_load_ps(dst + count - 4));
        _mm_store_ps(dst + count - 16, a);
        _mm_store_ps(dst + count - 12, b);
        _mm_store_ps(dst + count - 8, c);
        _mm_store_ps(dst + count - 4, d);
        count -= 16;
    } while (count > 0);
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6.3 Astra
// improves: 0086FB50
