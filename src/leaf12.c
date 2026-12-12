unsigned int FUN_001003C8(void) { return 0x0038A290; }
unsigned int FUN_001027C0(void) { unsigned int v; __asm__("mfc2 %0, $0" : "=r"(v)); return v & 0xFFFF; }
int FUN_00103108(int at) { return at ? 0 : 2; }
int FUN_0010B280(int *a0, int *a1) { (void)a0; return a1[0]; }
int FUN_0010B410(int *a0, int a1) { int *p = (int*)a0[16]; p[0xD8/4] = a1; return (int)p; }
unsigned int FUN_0010D3E0(void) { return 0x0038A590; }
int FUN_0010D70C(void) { return 1; }
int FUN_0010D72C(void) { return 1; }
long FUN_00115BDC(long a0, long a1) { return a0 + a1; }
float FUN_0011E3C0(float a0) { return a0 + 0.0f; }
