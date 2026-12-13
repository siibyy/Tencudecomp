// Tenchu Wrath of Heaven PS2 - FUN_00378BC0 size 64
int FUN_00378BC0(){
  // 0x00378bc0: addiu $sp, $sp, -48
  // 0x00378bc4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00378bc8: VU/COP2 0x7fb10010
  // 0x00378bcc: VU/COP2 0x7fb00000
  // 0x00378bd0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00378bd4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00378bd8: unknown op=0x21 raw=0x84a40008
  // 0x00378bdc: addiu $v1, $zero, 1
  // 0x00378be0: beq $a0, $v1, -> 0x00378c20
  // 0x00378be4: nop
  // 0x00378be8: beq $a0, $zero, -> 0x00378bf8
  // 0x00378bec: nop
  // 0x00378bf0: beq $zero, $zero, -> 0x00378cb8
  // 0x00378bf4: nop
  // 0x00378bf8: lui $v0, 0x42a0
  // 0x00378bfc: sw $v0, 0($s0)
}
