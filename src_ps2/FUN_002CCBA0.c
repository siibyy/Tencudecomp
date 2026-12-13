// Tenchu Wrath of Heaven PS2 - FUN_002CCBA0 size 64
int FUN_002CCBA0(){
  // 0x002ccba0: addiu $sp, $sp, -16
  // 0x002ccba4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002ccba8: daddu $t3, $a2, $zero // 64-bit PS2
  // 0x002ccbac: andi $v0, $a3, 0x0004
  // 0x002ccbb0: beq $v0, $zero, -> 0x002ccc5c
  // 0x002ccbb4: nop
  // 0x002ccbb8: sll $v0, $a1, 1
  // 0x002ccbbc: addu $v0, $v0, $a1
  // 0x002ccbc0: sll $t2, $v0, 3
  // 0x002ccbc4: lui $v0, 0x0043
  // 0x002ccbc8: addiu $v0, $v0, 12352
  // 0x002ccbcc: addu $v0, $v0, $t2
  // 0x002ccbd0: lw $a1, 0($v0)
  // 0x002ccbd4: lui $v0, 0x0043
  // 0x002ccbd8: addiu $v0, $v0, 12356
  // 0x002ccbdc: addu $v0, $v0, $t2
}
