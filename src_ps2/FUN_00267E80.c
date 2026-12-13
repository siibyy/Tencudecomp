// Tenchu Wrath of Heaven PS2 - FUN_00267E80 size 64
int FUN_00267E80(){
  // 0x00267e80: addiu $sp, $sp, -128
  // 0x00267e84: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00267e88: VU/COP2 0x7fb20020
  // 0x00267e8c: VU/COP2 0x7fb10010
  // 0x00267e90: VU/COP2 0x7fb00000
  // 0x00267e94: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00267e98: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00267e9c: addiu $s2, $zero, 1
  // 0x00267ea0: lw $v0, 80($a0)
  // 0x00267ea4: andi $v0, $v0, 0x0020
  // 0x00267ea8: bne $v0, $zero, -> 0x00267f18
  // 0x00267eac: nop
  // 0x00267eb0: addiu $a0, $s1, 288
  // 0x00267eb4: lui $a1, 0x0164
  // 0x00267eb8: addiu $a1, $a1, -23136
  // 0x00267ebc: unknown op=0x31 raw=0xc62c0080
}
