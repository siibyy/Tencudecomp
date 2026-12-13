// Tenchu Wrath of Heaven PS2 - FUN_002412D0 size 64
int FUN_002412D0(){
  // 0x002412d0: addiu $sp, $sp, -80
  // 0x002412d4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002412d8: VU/COP2 0x7fb30030
  // 0x002412dc: VU/COP2 0x7fb20020
  // 0x002412e0: VU/COP2 0x7fb10010
  // 0x002412e4: VU/COP2 0x7fb00000
  // 0x002412e8: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x002412ec: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002412f0: unknown op=0x25 raw=0x9483001a
  // 0x002412f4: addiu $v0, $zero, 5
  // 0x002412f8: bne $v1, $v0, -> 0x0024132c
  // 0x002412fc: nop
  // 0x00241300: addiu $s0, $zero, 19
  // 0x00241304: unknown op=0x25 raw=0x96430018
  // 0x00241308: addiu $v0, $zero, 27
  // 0x0024130c: beq $v1, $v0, -> 0x00241320
}
