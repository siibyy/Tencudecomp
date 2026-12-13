// Tenchu Wrath of Heaven PS2 - FUN_002760A0 size 64
int FUN_002760A0(){
  // 0x002760a0: addiu $sp, $sp, -16
  // 0x002760a4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002760a8: addiu $a2, $a0, 1744
  // 0x002760ac: unknown op=0x21 raw=0x84820344
  // 0x002760b0: unknown op=0x29 raw=0xa48206d8
  // 0x002760b4: unknown op=0x21 raw=0x848306d8
  // 0x002760b8: addiu $v0, $zero, 2
  // 0x002760bc: beq $v1, $v0, -> 0x002760f0
  // 0x002760c0: nop
  // 0x002760c4: addiu $v0, $zero, 1
  // 0x002760c8: beq $v1, $v0, -> 0x002760d0
  // 0x002760cc: nop
  // 0x002760d0: addiu $a1, $zero, 2
  // 0x002760d4: addiu $v0, $zero, 1
  // 0x002760d8: sw $v0, 760($a0)
  // 0x002760dc: lw $v0, 808($a0)
}
