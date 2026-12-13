// Tenchu Wrath of Heaven PS2 - FUN_0032CA30 size 64
int FUN_0032CA30(){
  // 0x0032ca30: addiu $sp, $sp, -96
  // 0x0032ca34: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0032ca38: VU/COP2 0x7fb30030
  // 0x0032ca3c: VU/COP2 0x7fb20020
  // 0x0032ca40: VU/COP2 0x7fb10010
  // 0x0032ca44: VU/COP2 0x7fb00000
  // 0x0032ca48: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0032ca4c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0032ca50: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0032ca54: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0032ca58: beq $zero, $zero, -> 0x0032cd0c
  // 0x0032ca5c: nop
  // 0x0032ca60: sll $v1, $s0, 1
  // 0x0032ca64: addu $a2, $v1, $s2
  // 0x0032ca68: unknown op=0x21 raw=0x84c400a4
  // 0x0032ca6c: addiu $v1, $zero, 1
}
