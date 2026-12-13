// Tenchu Wrath of Heaven PS2 - FUN_002FDA40 size 64
int FUN_002FDA40(){
  // 0x002fda40: addiu $sp, $sp, -32
  // 0x002fda44: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002fda48: VU/COP2 0x7fb00000
  // 0x002fda4c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002fda50: addiu $a0, $zero, 5
  // 0x002fda54: jal 0x002fcf70
  // 0x002fda58: nop
  // 0x002fda5c: lui $at, 0x1001
  // 0x002fda60: sw $zero, -19424($at)
  // 0x002fda64: lui $at, 0x1001
  // 0x002fda68: sw $zero, -19440($at)
  // 0x002fda6c: lui $at, 0x1001
  // 0x002fda70: sw $zero, -19408($at)
  // 0x002fda74: lw $a0, 64($s0)
  // 0x002fda78: jal 0x0010cf70
  // 0x002fda7c: nop
}
