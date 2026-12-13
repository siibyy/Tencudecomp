// Tenchu Wrath of Heaven PS2 - FUN_00198EB0 size 64
int FUN_00198EB0(){
  // 0x00198eb0: addiu $sp, $sp, -32
  // 0x00198eb4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00198eb8: VU/COP2 0x7fb00000
  // 0x00198ebc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00198ec0: lui $a0, 0x001a
  // 0x00198ec4: addiu $a0, $a0, -28896
  // 0x00198ec8: addiu $a1, $zero, 23000
  // 0x00198ecc: addiu $a2, $zero, 400
  // 0x00198ed0: lui $a3, 0x0047
  // 0x00198ed4: addiu $a3, $a3, -3216
  // 0x00198ed8: jal 0x002e37c0
  // 0x00198edc: nop
  // 0x00198ee0: beq $v0, $zero, -> 0x00198f0c
  // 0x00198ee4: nop
  // 0x00198ee8: lui $v1, 0x001a
  // 0x00198eec: addiu $v1, $v1, -28400
}
