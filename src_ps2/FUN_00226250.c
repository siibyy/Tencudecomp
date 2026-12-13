// Tenchu Wrath of Heaven PS2 - FUN_00226250 size 64
int FUN_00226250(){
  // 0x00226250: addiu $sp, $sp, -32
  // 0x00226254: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00226258: VU/COP2 0x7fb00000
  // 0x0022625c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00226260: lui $a0, 0x0022
  // 0x00226264: addiu $a0, $a0, 25328
  // 0x00226268: addiu $a1, $zero, 8
  // 0x0022626c: addiu $a2, $zero, 112
  // 0x00226270: lui $a3, 0x0047
  // 0x00226274: addiu $a3, $a3, 1200
  // 0x00226278: jal 0x002e37c0
  // 0x0022627c: nop
  // 0x00226280: sw $zero, 32($v0)
  // 0x00226284: sw $s0, 36($v0)
  // 0x00226288: sw $zero, 80($v0)
  // 0x0022628c: lui $v1, 0xc47d
}
