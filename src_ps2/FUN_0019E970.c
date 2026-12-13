// Tenchu Wrath of Heaven PS2 - FUN_0019E970 size 64
int FUN_0019E970(){
  // 0x0019e970: addiu $sp, $sp, -32
  // 0x0019e974: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0019e978: VU/COP2 0x7fb00000
  // 0x0019e97c: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0019e980: unknown op=0x21 raw=0x84a3002a
  // 0x0019e984: addiu $a1, $zero, 2
  // 0x0019e988: beq $v1, $a1, -> 0x0019f5f4
  // 0x0019e98c: nop
  // 0x0019e990: addiu $a1, $zero, 1
  // 0x0019e994: beq $v1, $a1, -> 0x0019f220
  // 0x0019e998: nop
  // 0x0019e99c: beq $v1, $zero, -> 0x0019e9ac
  // 0x0019e9a0: nop
  // 0x0019e9a4: beq $zero, $zero, -> 0x0019f7b0
  // 0x0019e9a8: nop
  // 0x0019e9ac: unknown op=0x21 raw=0x84870020
}
