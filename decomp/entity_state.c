// decomp/entity_state.c - KANDIDAT #4
// Asli: 0x23BF20, 0x23BF20-0x23BFEC, ~204 byte
// Panggil: 711x
#include <stdint.h>
void sub_268B70(void *anim_ptr, uint16_t a1, uint16_t a2); // helper animasi, belum dibedah

// entity = pointer struct entity (offset dalam byte, dari asm)
void tenchu_set_entity_state(uint8_t *entity, int32_t state_id, int32_t a2, int32_t a3) {
    // v1 = *(uint32_t*)(entity + 1168) + state_id * 6
    uint8_t *table = *(uint8_t **)(entity + 1168);
    uint8_t *entry = table + state_id * 6;
    if (a3 == 0) a3 = 1;
    if ((*(uint32_t *)(entity + 1224) & 8) == 0)
        *(uint32_t *)(entity + 240) |= 0x10;
    *(uint32_t *)(entity + 256) = 0;
    // lhu entry+2, lhu entry+0
    uint16_t v1 = *(uint16_t *)(entry + 2);
    uint16_t v2 = *(uint16_t *)(entry + 0);
    sub_268B70(entity + 160, v1, v2);
    *(uint32_t *)(entity + 788) |= 4;
    *(uint32_t *)(entity + 788) &= 0xf7fffff7u;
    *(uint32_t *)(entity + 784) = (uint32_t)state_id;
    *(uint16_t *)(entity + 1210) = 0;
    *(uint32_t *)(entity + 908) = 10000;
    *(uint32_t *)(entity + 240) &= 0xfffffcffu; // ~769
    *(uint16_t *)(entity + 1404) |= 8;
    (void)a2; (void)a3; // a2/a3 dipake di helper / versi lengkap, belum pasti
}
