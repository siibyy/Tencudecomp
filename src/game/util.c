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
