// decomp/dma_packet.c - KANDIDAT #3
// Asli: 0x2B7550, 0x2B7550-0x2B7624, ~216 byte
// Panggil: 746x
#include <stdint.h>
extern int32_t tenchu_global_27980; // lw -27980($gp), nilai awal belum pasti
void sub_2B5BD0(void *buf, int a1, uint32_t a2, int a3, int t0); // helper, belum dibedah

// Return: pointer ke payload (buf + 48)
void *tenchu_build_packet(void *buf, int32_t flag1, int32_t flag2) {
    // jal helper(a0, 2, 0x10000000, 14, 0)
    sub_2B5BD0(buf, 2, 0x10000000u, 14, 0);
    uint64_t *p = (uint64_t *)buf;
    // offset 16 = p[2]
    if (flag2 == 0) p[2] = 0x000000003100008cULL;
    else            p[2] = 0x0000000100003100008cULL; // 0x100003100008c
    // offset 24 = p[3]
    p[3] = (uint64_t)(int64_t)(tenchu_global_27980 + 78);
    // offset 32 = p[4]
    if (flag1 == 0) p[4] = 0x0000000000005001bULL;
    else            p[4] = 0x0000000000003001bULL;
    // offset 40 = p[5]
    p[5] = (uint64_t)(int64_t)(tenchu_global_27980 + 71);
    // return buf + 48
    return (void *)((uint8_t *)buf + 48);
}
