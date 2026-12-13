// Tenchu Wrath of Heaven PS2 - FUN_00196A70 size 64
int FUN_00196A70(){
  // 0x00196a70: addiu $sp, $sp, -16
  // 0x00196a74: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00196a78: unknown op=0x21 raw=0x84830028
  // 0x00196a7c: beq $v1, $zero, -> 0x00196ab0
  // 0x00196a80: nop
  // 0x00196a84: unknown op=0x24 raw=0x90820024
  // 0x00196a88: sll $v1, $v0, 24
  // 0x00196a8c: lui $v0, 0x0080
  // 0x00196a90: ori $v0, $v0, 0x8080
  // 0x00196a94: or $a1, $v1, $v0
  // 0x00196a98: lui $v0, 0x00ff
  // 0x00196a9c: ori $a0, $v0, 0xfffe
  // 0x00196aa0: addiu $a2, $zero, 1
  // 0x00196aa4: daddu $a3, $a2, $zero // 64-bit PS2
  // 0x00196aa8: jal 0x0017c010
  // 0x00196aac: nop
}
