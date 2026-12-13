// Tenchu Wrath of Heaven PS2 - FUN_00129E90 size 64
int FUN_00129E90(){
  // 0x00129e90: addiu $sp, $sp, -32
  // 0x00129e94: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00129e98: VU/COP2 0x7fb00000
  // 0x00129e9c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00129ea0: unknown op=0x21 raw=0x84850276
  // 0x00129ea4: addiu $v1, $zero, 200
  // 0x00129ea8: beq $a1, $v1, -> 0x0012a068
  // 0x00129eac: nop
  // 0x00129eb0: addiu $v1, $zero, 100
  // 0x00129eb4: beq $a1, $v1, -> 0x00129fac
  // 0x00129eb8: nop
  // 0x00129ebc: addiu $v1, $zero, 50
  // 0x00129ec0: beq $a1, $v1, -> 0x00129f80
  // 0x00129ec4: nop
  // 0x00129ec8: addiu $v1, $zero, 30
  // 0x00129ecc: beq $a1, $v1, -> 0x00129f54
}
