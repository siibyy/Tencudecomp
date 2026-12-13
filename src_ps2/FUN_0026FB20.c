// Tenchu Wrath of Heaven PS2 - FUN_0026FB20 size 64
int FUN_0026FB20(){
  // 0x0026fb20: addiu $sp, $sp, -48
  // 0x0026fb24: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0026fb28: VU/COP2 0x7fb00010
  // 0x0026fb2c: unknown op=0x39 raw=0xe7b40000
  // 0x0026fb30: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0026fb34: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0026fb38: jal 0x00116b10
  // 0x0026fb3c: nop
  // 0x0026fb40: bne $v0, $zero, -> 0x0026fb90
  // 0x0026fb44: nop
  // 0x0026fb48: sll $v1, $s0, 1
  // 0x0026fb4c: addiu $v0, $gp, -28216
  // 0x0026fb50: addu $v0, $v0, $v1
  // 0x0026fb54: unknown op=0x25 raw=0x94420000
  // 0x0026fb58: beq $v0, $zero, -> 0x0026fb6c
  // 0x0026fb5c: nop
}
