// Tenchu Wrath of Heaven PS2 - FUN_00109FF8 size 64
int FUN_00109FF8(){
  // 0x00109ff8: daddu $a3, $a0, $zero // 64-bit PS2
  // 0x00109ffc: sll $a1, $a1, 3
  // 0x0010a000: ld $v0, 24($a3) // PS2 64-bit Load Doubleword
  // 0x0010a004: lw $a2, 8($a3)
  // 0x0010a008: daddu $v0, $a1, $v0 // 64-bit PS2
  // 0x0010a00c: lw $v1, 36($a3)
