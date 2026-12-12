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

extern int FUN_000002E0(int);
int FUN_003BF78C(int a0) {
    int r = FUN_000002E0(0x1700);
    return r & (1 << a0);
}
extern int FUN_00106264(void);
int FUN_003C0EBC(void) {
    FUN_00106264();
    return 1;
}
extern int FUN_00000058(int,int,int);
int FUN_003C2314(int a0) {
    int g = *(int*)0x0D2634;
    int r = FUN_00000058(g, a0, 0);
    *(int*)0x0D2624 = r;
    return r;
}
extern int FUN_000001B8(int);
int FUN_003C321C(void) {
    *(short*)0x0D2630 |= 4;
    return FUN_000001B8(*(int*)0x05A5B0);
}
extern int FUN_0077B4(int,int);
int FUN_003C336C(void) {
    *(int*)0x0D261C |= 0x4000;
    return FUN_0077B4(0, 0);
}

int FUN_003DC568(void) { FUN_00119994(); return 0; }
void FUN_003E3F4C(int *a0) { FUN_000011D4(*a0); }
int *FUN_003EC050(int *a0) { a0[3] = FUN_00003344(a0[4]); return a0; }
int *FUN_003EC084(int *a0) { a0[3] = FUN_0000368C(a0); return a0; }
int *FUN_003EC0B0(int *a0) { a0[3] = FUN_00003528(a0); return a0; }
extern int FUN_00119994(void);
extern void FUN_000011D4(int);
extern int FUN_00003344(int);
extern int FUN_0000368C(int);
extern int FUN_00003528(int);

int *FUN_003EC0DC(int *a0) { a0[3] = FUN_00003630(a0); return a0; }
int *FUN_003EC108(int *a0) { a0[2] = FUN_00004768(a0[1]); return a0; }
int *FUN_003EC13C(int *a0) { a0[3] = FUN_00004758(a0); return a0; }
int *FUN_003EC168(int *a0) { a0[3] = FUN_000037AC(a0[1], a0[2], a0[4], &a0[5]); return a0; }
int *FUN_003EC1A4(int *a0) { a0[3] = FUN_00003A60(a0[1], a0[2], a0[4]); return a0; }
int *FUN_003EC1E0(int *a0) { a0[5] = FUN_00003F98(a0[1], a0[2], a0[3], a0[4]); return a0; }
int *FUN_003EC220(int *a0) { a0[5] = FUN_00004098(a0[1], a0[2], a0[3], a0[4]); return a0; }
int *FUN_003EC260(int *a0) { a0[5] = FUN_00004184(a0[1], a0[2], a0[3], a0[4]); return a0; }
int *FUN_003EC2A0(int *a0) { a0[5] = FUN_0000437C(a0[1], a0[2], a0[3], a0[4]); return a0; }
int *FUN_003EC2E0(int *a0) { a0[5] = FUN_000042BC(a0[1], a0[2], &a0[3]); return a0; }
extern int FUN_00003630(int*);
extern int FUN_00004768(int);
extern int FUN_00004758(int*);
extern int FUN_000037AC(int,int,int,int*);
extern int FUN_00003A60(int,int,int);
extern int FUN_00003F98(int,int,int,int);
extern int FUN_00004098(int,int,int,int);
extern int FUN_00004184(int,int,int,int);
extern int FUN_0000437C(int,int,int,int);
extern int FUN_000042BC(int,int,int*);

int FUN_003D5890(int a0) { FUN_000021D0(a0); return FUN_0011940(28); }
int FUN_003DC66C(void) { FUN_0011A08(0); return FUN_0011A10(0); }
int FUN_003F24FC(int a0) { FUN_00000EC4(a0); return FUN_000008D4(a0); }
int *FUN_003EC3FC(int *a0) { a0[3] = FUN_00004730(a0); return a0; }
int FUN_003BEFCC(int a0) { FUN_00004368(a0); return FUN_00004170(9, 2); }
int FUN_003C0D54(int a0) { FUN_00006098(a0); return FUN_00004170(9, 1); }
int FUN_003EC68C(int a0, int a1) { FUN_00007BD8(0x1824, a1); return a1; }
int FUN_003F2524(int a0) { FUN_00000ABC(a0); return FUN_00000EBC(*(int*)0xF90); }
int FUN_003C38B8(int a0) { FUN_00008BD4(a0); return FUN_00423C(9, *(int*)0xD0604); }
int *FUN_003EC428(int *a0) { a0[3] = FUN_00004738(a0[1]); return a0; }
int *FUN_003EC318(int *a0) { a0[5] = FUN_0000442C(a0[1], a0[2], &a0[3]); return a0; }
extern int FUN_0000442C(int, int, int);
int *FUN_003EC350(int *a0) { a0[3] = FUN_0000468C(a0[1], a0[2]); return a0; }
extern int FUN_0000468C(int, int);
int *FUN_003EC388(int *a0) { a0[4] = FUN_000045A8(a0[1], a0[2], a0[3]); return a0; }
extern int FUN_000045A8(int, int, int);
int *FUN_003EC3C4(int *a0) { a0[7] = FUN_000044E0(a0[1], a0[2], &a0[3]); return a0; }
extern int FUN_000044E0(int, int, int);
int *FUN_003EC3FC(int *a0) { a0[3] = FUN_00004730(a0); return a0; }
extern int FUN_00004730(int);
int *FUN_003EC428(int *a0) { a0[3] = FUN_00004738(a0[1]); return a0; }
extern int FUN_00004738(int);
int *FUN_003EC68C(int *a0) { FUN_00007BD8(a0); return a0; }
extern int FUN_00007BD8(int);
