// Tenchu Wrath of Heaven PS2 - FUN_002FD600 size 64
int FUN_002FD600(){
  // 0x002fd600: addiu $sp, $sp, -32
  // 0x002fd604: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002fd608: VU/COP2 0x7fb00000
  // 0x002fd60c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002fd610: lw $a0, 64($a0)
  // 0x002fd614: jal 0x0010cfa0
  // 0x002fd618: nop
  // 0x002fd61c: sw $zero, 68($s0)
  // 0x002fd620: addiu $a0, $zero, 5
  // 0x002fd624: jal 0x002fcf70
  // 0x002fd628: nop
  // 0x002fd62c: lui $at, 0x1001
  // 0x002fd630: lw $v0, -19440($at)
  // 0x002fd634: sw $v0, 28($s0)
  // 0x002fd638: lui $at, 0x1001
  // 0x002fd63c: lw $v0, -19408($at)
}
