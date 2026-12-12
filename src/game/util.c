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
