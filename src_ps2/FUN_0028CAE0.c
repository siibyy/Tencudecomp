// Tenchu Wrath of Heaven PS2 - FUN_0028CAE0 size 64
int FUN_0028CAE0(){
  // 0x0028cae0: addiu $sp, $sp, -32
  // 0x0028cae4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0028cae8: VU/COP2 0x7fb00000
  // 0x0028caec: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0028caf0: lw $v1, 160($a0)
  // 0x0028caf4: andi $v1, $v1, 0x0040
  // 0x0028caf8: bne $v1, $zero, -> 0x0028cb20
  // 0x0028cafc: nop
  // 0x0028cb00: jal 0x00229620
  // 0x0028cb04: nop
  // 0x0028cb08: lw $v0, 160($s0)
  // 0x0028cb0c: ori $v0, $v0, 0x0040
  // 0x0028cb10: sw $v0, 160($s0)
  // 0x0028cb14: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0028cb18: jal 0x0015d420
  // 0x0028cb1c: nop
}
