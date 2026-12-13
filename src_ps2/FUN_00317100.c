// Tenchu Wrath of Heaven PS2 - FUN_00317100 size 64
int FUN_00317100(){
  // 0x00317100: addiu $sp, $sp, -96
  // 0x00317104: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00317108: VU/COP2 0x7fb20030
  // 0x0031710c: VU/COP2 0x7fb10020
  // 0x00317110: VU/COP2 0x7fb00010
  // 0x00317114: swc1 $f21, 4($sp) // FPU float
  // 0x00317118: swc1 $f20, 0($sp) // FPU float
  // 0x0031711c: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00317120: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00317124: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00317128: lh $v1, 578($a0)
  // 0x0031712c: addiu $v0, $zero, 2
  // 0x00317130: beq $v1, $v0, -> 0x00317228
  // 0x00317134: nop
  // 0x00317138: addiu $v0, $zero, 1
  // 0x0031713c: beq $v1, $v0, -> 0x00317194
}
