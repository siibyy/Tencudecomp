// decomp/rand_float.c - KANDIDAT #1 (FIX konstanta persis)
// Asli: 0x151610 = rand_core, 0x1515A0 = rand_float
#include <stdint.h>
#include <string.h>

static int32_t tenchu_seed = 1; // seed awal BELUM pasti, cari dari init

int32_t tenchu_rand_core(void) {
    tenchu_seed = (int32_t)((tenchu_seed * 1103515245 + 12345) & 0x7fffffff);
    return tenchu_seed;
}

float tenchu_rand_float(void) {
    int32_t r = tenchu_rand_core() & 0xffff;
    float f = (float)r;
    // Konstanta PERSIS dari asm: lui 0x377f / ori 0xfff6 = 0x377ffff6
    // JANGAN pakai 1.0f/65535.0f, beda di digit terakhir!
    uint32_t bits = 0x377ffff6u;
    float k;
    memcpy(&k, &bits, sizeof(k)); // k = 1.5258799e-05
    f = f * k;
    return f;
}
