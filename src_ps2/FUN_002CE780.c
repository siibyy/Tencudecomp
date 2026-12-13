// Tenchu Wrath of Heaven PS2 - FUN_002CE780 size 64
int FUN_002CE780(){
  // 0x002ce780: addiu $sp, $sp, -144
  // 0x002ce784: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002ce788: addiu $a0, $sp, 16
  // 0x002ce78c: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002ce790: addiu $a2, $zero, 128
  // 0x002ce794: jal 0x00121cd8
  // 0x002ce798: nop
  // 0x002ce79c: addiu $v0, $zero, 80
  // 0x002ce7a0: unknown op=0x29 raw=0xa7a20010
  // 0x002ce7a4: sw $zero, 20($sp)
  // 0x002ce7a8: lui $at, 0x0187
  // 0x002ce7ac: sw $zero, 1984($at)
  // 0x002ce7b0: addiu $v0, $zero, 1
  // 0x002ce7b4: lui $at, 0x0187
  // 0x002ce7b8: sw $v0, 1988($at)
  // 0x002ce7bc: addiu $a0, $sp, 16
}
