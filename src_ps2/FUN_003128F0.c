// Tenchu Wrath of Heaven PS2 - FUN_003128F0 size 64
int FUN_003128F0(){
  // 0x003128f0: addiu $sp, $sp, -64
  // 0x003128f4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x003128f8: VU/COP2 0x7fb10010
  // 0x003128fc: VU/COP2 0x7fb00000
  // 0x00312900: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00312904: unknown op=0x21 raw=0x848422a4
  // 0x00312908: addiu $v1, $zero, 4
  // 0x0031290c: beq $a0, $v1, -> 0x00312bf0
  // 0x00312910: nop
  // 0x00312914: addiu $v1, $zero, 3
  // 0x00312918: beq $a0, $v1, -> 0x00312b88
  // 0x0031291c: nop
  // 0x00312920: addiu $v1, $zero, 2
  // 0x00312924: beq $a0, $v1, -> 0x00312b28
  // 0x00312928: nop
  // 0x0031292c: addiu $v1, $zero, 1
}
