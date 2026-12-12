// FUN_00101EBC - size 44 - REAL DECOMP - MATCHED
// 0x00101EBC: srl $v0, $a0, 28
// 0x00101EC8: bne $v0, 7 -> return a0
// 0x00101EDC: or $v0, $a0, 0x80000000
int FUN_00101EBC(int a0) {
    if ((a0 >> 28) == 7) {
        return a0 | 0x80000000;
    }
    return a0;
}
