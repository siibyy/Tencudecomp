// Tenchu Wrath of Heaven PS2 - FUN_002CE720 size 64
int FUN_002CE720(){
  // 0x002ce720: addiu $sp, $sp, -144
  // 0x002ce724: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002ce728: addiu $a0, $sp, 16
  // 0x002ce72c: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002ce730: addiu $a2, $zero, 128
  // 0x002ce734: jal 0x00121cd8
  // 0x002ce738: nop
  // 0x002ce73c: addiu $v0, $zero, 16
  // 0x002ce740: unknown op=0x29 raw=0xa7a20010
  // 0x002ce744: sw $zero, 20($sp)
  // 0x002ce748: lui $at, 0x0187
  // 0x002ce74c: sw $zero, 1984($at)
  // 0x002ce750: addiu $v0, $zero, 1
  // 0x002ce754: lui $at, 0x0187
  // 0x002ce758: sw $v0, 1988($at)
  // 0x002ce75c: addiu $a0, $sp, 16
}
