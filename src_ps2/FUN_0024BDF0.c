// Tenchu Wrath of Heaven PS2 - FUN_0024BDF0 size 64
int FUN_0024BDF0(){
  // 0x0024bdf0: addiu $sp, $sp, -16
  // 0x0024bdf4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0024bdf8: lw $a0, -28328($gp)
  // 0x0024bdfc: addi $v0, $a0, -200
  // 0x0024be00: unknown op=0x0b raw=0x2c41000a
  // 0x0024be04: beq $at, $zero, -> 0x0024c3c8
  // 0x0024be08: nop
  // 0x0024be0c: lui $v1, 0x0047
  // 0x0024be10: addiu $v1, $v1, 2400
  // 0x0024be14: sll $v0, $v0, 2
  // 0x0024be18: addu $v0, $v0, $v1
  // 0x0024be1c: lw $v0, 0($v0)
  // 0x0024be20: jr $v0
  // 0x0024be24: nop
  // 0x0024be28: jal 0x00128bd0
  // 0x0024be2c: nop
}
