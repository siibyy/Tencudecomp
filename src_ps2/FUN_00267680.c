// Tenchu Wrath of Heaven PS2 - FUN_00267680 size 64
int FUN_00267680(){
  // 0x00267680: addiu $sp, $sp, -48
  // 0x00267684: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00267688: VU/COP2 0x7fb10010
  // 0x0026768c: VU/COP2 0x7fb00000
  // 0x00267690: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00267694: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x00267698: bne $s0, $zero, -> 0x002676e4
  // 0x0026769c: nop
  // 0x002676a0: sll $v0, $a1, 4
  // 0x002676a4: addu $v0, $v0, $a1
  // 0x002676a8: sll $v1, $v0, 4
  // 0x002676ac: lui $v0, 0x0187
  // 0x002676b0: addiu $v0, $v0, -28264
  // 0x002676b4: addu $v0, $v0, $v1
  // 0x002676b8: lw $v0, 0($v0)
  // 0x002676bc: bne $v0, $zero, -> 0x002676e4
}
