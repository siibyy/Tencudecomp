// Tenchu Wrath of Heaven PS2 - FUN_00127A70 size 64
int FUN_00127A70(){
  // 0x00127a70: addiu $sp, $sp, -112
  // 0x00127a74: sd $a0, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00127a78: sd $a1, 72($sp) // PS2 64-bit Store Doubleword
  // 0x00127a7c: addiu $a0, $sp, 64
  // 0x00127a80: sd $s0, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00127a84: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00127a88: jal 0x00127428
  // 0x00127a8c: daddu $a1, $sp, $zero // 64-bit PS2
  // 0x00127a90: addiu $s0, $sp, 32
  // 0x00127a94: addiu $a0, $sp, 72
  // 0x00127a98: jal 0x00127428
  // 0x00127a9c: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x00127aa0: lw $a3, 0($sp)
  // 0x00127aa4: unknown op=0x0b raw=0x2ce20002
  // 0x00127aa8: beq $v0, $zero, -> 0x00127ab8
  // 0x00127aac: daddu $a1, $sp, $zero // 64-bit PS2
}
