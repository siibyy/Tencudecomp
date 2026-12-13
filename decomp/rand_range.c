// decomp/rand_range.c - KANDIDAT #2
// Asli: 0x151650, size ~48 byte (0x151650-0x151680)
// Panggil: 955x - kedua terbanyak setelah rand_float
#include <stdint.h>
int32_t tenchu_rand_core(void);

int32_t tenchu_rand_range(int32_t n) {
    // jal rand_core + andi 0xffff + mult + mflo + srl 16
    int32_t r = tenchu_rand_core() & 0xffff;
    int32_t res = (int32_t)(((uint32_t)r * (uint32_t)n) >> 16);
    return res;
}
