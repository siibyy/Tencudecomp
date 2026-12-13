// Tenchu Wrath of Heaven PS2 - FUN_001BB2C0 size 64
int FUN_001BB2C0(){
  // 0x001bb2c0: addiu $sp, $sp, -272
  // 0x001bb2c4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001bb2c8: VU/COP2 0x7fb30030
  // 0x001bb2cc: VU/COP2 0x7fb20020
  // 0x001bb2d0: VU/COP2 0x7fb10010
  // 0x001bb2d4: VU/COP2 0x7fb00000
  // 0x001bb2d8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001bb2dc: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001bb2e0: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x001bb2e4: addiu $s1, $zero, 1
  // 0x001bb2e8: lw $a0, -28464($gp)
  // 0x001bb2ec: jal 0x002b5e30
  // 0x001bb2f0: nop
  // 0x001bb2f4: sw $v0, -28464($gp)
  // 0x001bb2f8: lw $a0, -28464($gp)
  // 0x001bb2fc: daddu $a1, $s1, $zero // 64-bit PS2
}
