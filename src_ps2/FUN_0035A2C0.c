// Tenchu Wrath of Heaven PS2 - FUN_0035A2C0 size 64
int FUN_0035A2C0(){
  // 0x0035a2c0: addiu $sp, $sp, -624
  // 0x0035a2c4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0035a2c8: VU/COP2 0x7fb20020
  // 0x0035a2cc: VU/COP2 0x7fb10010
  // 0x0035a2d0: VU/COP2 0x7fb00000
  // 0x0035a2d4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0035a2d8: lw $v0, -28456($gp)
  // 0x0035a2dc: andi $v0, $v0, 0x0001
  // 0x0035a2e0: beq $v0, $zero, -> 0x0035a308
  // 0x0035a2e4: nop
  // 0x0035a2e8: lw $a0, 36($s2)
  // 0x0035a2ec: jal 0x002e5390
  // 0x0035a2f0: nop
  // 0x0035a2f4: daddu $a0, $s2, $zero // 64-bit PS2
  // 0x0035a2f8: jal 0x002e3880
  // 0x0035a2fc: nop
}
