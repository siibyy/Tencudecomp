// Tenchu Wrath of Heaven PS2 - FUN_00189090 size 64
int FUN_00189090(){
  // 0x00189090: addiu $sp, $sp, -272
  // 0x00189094: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00189098: VU/COP2 0x7fb30030
  // 0x0018909c: VU/COP2 0x7fb20020
  // 0x001890a0: VU/COP2 0x7fb10010
  // 0x001890a4: VU/COP2 0x7fb00000
  // 0x001890a8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001890ac: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001890b0: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001890b4: beq $zero, $zero, -> 0x001894ec
  // 0x001890b8: nop
  // 0x001890bc: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x001890c0: beq $zero, $zero, -> 0x001892ac
  // 0x001890c4: nop
  // 0x001890c8: sll $v0, $s0, 3
  // 0x001890cc: addu $v1, $v0, $s3
}
