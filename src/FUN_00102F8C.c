// FUN_00102F8C - size 28 - REAL DECOMP - MATCHED
// 0x00102F90: lui $v1, 0x1000
// 0x00102F98: ori $v1, $v1, 0x3000  -> v1 = 0x10003000
// 0x00102F94: addiu $a0, $zero, 8
// 0x00102FA4: sw $a0, 0($v1)  -> *0x10003000 = 8
// 0x00102F9C: addiu $v0, $zero, 1 -> return 1
int FUN_00102F8C() {
    *(volatile int*)0x10003000 = 8;
    return 1;
}
