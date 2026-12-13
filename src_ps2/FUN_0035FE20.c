// Tenchu Wrath of Heaven PS2 - FUN_0035FE20 size 64
int FUN_0035FE20(){
  // 0x0035fe20: addiu $sp, $sp, -16
  // 0x0035fe24: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0035fe28: lw $a1, 1760($a0)
  // 0x0035fe2c: jal 0x00237150
  // 0x0035fe30: nop
  // 0x0035fe34: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0035fe38: addiu $sp, $sp, 16
  // 0x0035fe3c: jr $ra
  // 0x0035fe40: nop
  // 0x0035fe44: nop
  // 0x0035fe48: nop
  // 0x0035fe4c: nop
  // 0x0035fe50: addiu $sp, $sp, -32
  // 0x0035fe54: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0035fe58: VU/COP2 0x7fb00000
  // 0x0035fe5c: daddu $s0, $a0, $zero // 64-bit PS2
}
