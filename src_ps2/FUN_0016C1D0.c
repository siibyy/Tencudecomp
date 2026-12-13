// Tenchu Wrath of Heaven PS2 - FUN_0016C1D0 size 64
int FUN_0016C1D0(){
  // 0x0016c1d0: addiu $sp, $sp, -16
  // 0x0016c1d4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0016c1d8: jal 0x0016c0b0
  // 0x0016c1dc: nop
  // 0x0016c1e0: lui $at, 0x0164
  // 0x0016c1e4: unknown op=0x25 raw=0x9424a440
  // 0x0016c1e8: addiu $v1, $zero, 2
  // 0x0016c1ec: beq $a0, $v1, -> 0x0016c260
  // 0x0016c1f0: nop
  // 0x0016c1f4: addiu $v1, $zero, 1
  // 0x0016c1f8: beq $a0, $v1, -> 0x0016c238
  // 0x0016c1fc: nop
  // 0x0016c200: beq $a0, $zero, -> 0x0016c210
  // 0x0016c204: nop
  // 0x0016c208: beq $zero, $zero, -> 0x0016c280
  // 0x0016c20c: nop
}
