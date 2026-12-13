// Tenchu Wrath of Heaven PS2 - FUN_00270E30 size 64
int FUN_00270E30(){
  // 0x00270e30: addiu $sp, $sp, -96
  // 0x00270e34: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00270e38: VU/COP2 0x7fb40040
  // 0x00270e3c: VU/COP2 0x7fb30030
  // 0x00270e40: VU/COP2 0x7fb20020
  // 0x00270e44: VU/COP2 0x7fb10010
  // 0x00270e48: VU/COP2 0x7fb00000
  // 0x00270e4c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00270e50: lui $s3, 0x0187
  // 0x00270e54: addiu $s3, $s3, 80
  // 0x00270e58: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x00270e5c: beq $zero, $zero, -> 0x0027124c
  // 0x00270e60: nop
  // 0x00270e64: daddu $s4, $s3, $zero // 64-bit PS2
  // 0x00270e68: lw $v0, 4($s3)
  // 0x00270e6c: sll $v1, $v0, 4
}
