// Tenchu Wrath of Heaven PS2 - FUN_002AD650 size 64
int FUN_002AD650(){
  // 0x002ad650: addiu $sp, $sp, -32
  // 0x002ad654: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002ad658: VU/COP2 0x7fb00000
  // 0x002ad65c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002ad660: unknown op=0x25 raw=0x94840178
  // 0x002ad664: addiu $v1, $zero, 31
  // 0x002ad668: beq $a0, $v1, -> 0x002ad6c8
  // 0x002ad66c: nop
  // 0x002ad670: addiu $v1, $zero, 20
  // 0x002ad674: beq $a0, $v1, -> 0x002ad6b4
  // 0x002ad678: nop
  // 0x002ad67c: addiu $v1, $zero, 17
  // 0x002ad680: beq $a0, $v1, -> 0x002ad690
  // 0x002ad684: nop
  // 0x002ad688: beq $zero, $zero, -> 0x002ad6e8
  // 0x002ad68c: nop
}
