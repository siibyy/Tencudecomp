// Tenchu Wrath of Heaven PS2 - FUN_002CE3D0 size 64
int FUN_002CE3D0(){
  // 0x002ce3d0: addiu $sp, $sp, -48
  // 0x002ce3d4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002ce3d8: sw $zero, -27816($gp)
  // 0x002ce3dc: jal 0x002ce4c0
  // 0x002ce3e0: nop
  // 0x002ce3e4: lui $a0, 0x0187
  // 0x002ce3e8: addiu $a0, $a0, 4160
  // 0x002ce3ec: lui $v0, 0x0001
  // 0x002ce3f0: ori $a1, $v0, 0x2345
  // 0x002ce3f4: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002ce3f8: jal 0x0010fe18
  // 0x002ce3fc: nop
  // 0x002ce400: bgez $v0, -> 0x002ce414
  // 0x002ce404: nop
  // 0x002ce408: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002ce40c: beq $zero, $zero, -> 0x002ce468
}
