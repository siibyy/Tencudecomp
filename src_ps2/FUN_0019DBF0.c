// Tenchu Wrath of Heaven PS2 - FUN_0019DBF0 size 64
int FUN_0019DBF0(){
  // 0x0019dbf0: addiu $sp, $sp, -64
  // 0x0019dbf4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0019dbf8: VU/COP2 0x7fb20020
  // 0x0019dbfc: VU/COP2 0x7fb10010
  // 0x0019dc00: VU/COP2 0x7fb00000
  // 0x0019dc04: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0019dc08: addiu $s1, $zero, 1
  // 0x0019dc0c: lw $a0, -28464($gp)
  // 0x0019dc10: jal 0x002b5e30
  // 0x0019dc14: nop
  // 0x0019dc18: sw $v0, -28464($gp)
  // 0x0019dc1c: lw $a0, -28464($gp)
  // 0x0019dc20: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x0019dc24: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0019dc28: jal 0x002b7550
  // 0x0019dc2c: nop
}
