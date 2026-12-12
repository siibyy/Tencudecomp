// FUN_003CDD64 - wrapper, 8 instr, 32 bytes
// Orig: addiu sp,-24; sw ra; jal 0x0011898C; lw ra; jr ra
extern int FUN_0011898C(void);
int FUN_003CDD64(void) {
    return FUN_0011898C();
}

// FUN_003F1E0C - wrapper dengan konstanta 956 (0x3BC)
extern int EXT_FUNC_0(int arg);
int FUN_003F1E0C(void) {
    return EXT_FUNC_0(956);
}

// FUN_003E36B0 - ambil field 0x487 dari struct
typedef struct __attribute__((packed)) {
    char pad[0x487];
    int field_487;
} MyStruct;
int FUN_003E36B0(MyStruct *p) {
    int v;
    __asm__ volatile("lw %0, 0x487(%1)" : "=r"(v) : "r"(p));
    return EXT_FUNC_0(v);
}

int FUN_003E36D4(void *a0) {
    int v = *(int *)((char *)a0 + 0x14);
    if ((unsigned)(v - 9) < 115) {
        extern int FUN_003C112C(int);
        FUN_003C112C(0);
    }
    return 0;
}

int FUN_0011957C(void);
int FUN_003D5998(void) {
    int tmp = FUN_0011957C();
    if (tmp == 0 || tmp == -408) return 1;
    return 0;
}
