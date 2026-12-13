// Tenchu Wrath of Heaven PS2 - FUN_001D9310 size 64
int FUN_001D9310(){
  // 0x001d9310: addiu $sp, $sp, -32
  // 0x001d9314: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001d9318: VU/COP2 0x7fb00000
  // 0x001d931c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001d9320: lw $a0, -28464($gp)
  // 0x001d9324: jal 0x002b5e30
  // 0x001d9328: nop
  // 0x001d932c: sw $v0, -28464($gp)
  // 0x001d9330: lw $a0, -28464($gp)
  // 0x001d9334: addiu $a1, $zero, 1
  // 0x001d9338: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001d933c: jal 0x002b7550
  // 0x001d9340: nop
  // 0x001d9344: sw $v0, -28464($gp)
  // 0x001d9348: lw $a0, -28464($gp)
  // 0x001d934c: addiu $a1, $zero, 4
}
