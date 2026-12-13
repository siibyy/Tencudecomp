// Tenchu Wrath of Heaven PS2 - FUN_00157C40 size 64
int FUN_00157C40(){
  // 0x00157c40: lw $v1, -31048($gp)
  // 0x00157c44: beq $v1, $zero, -> 0x00157ce8
  // 0x00157c48: nop
  // 0x00157c4c: lui $at, 0x0164
  // 0x00157c50: unknown op=0x25 raw=0x9426a440
  // 0x00157c54: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x00157c58: sll $v1, $a2, 3
  // 0x00157c5c: unknown op=0x00 raw=0x00661823
  // 0x00157c60: sll $a0, $v1, 2
  // 0x00157c64: lui $v1, 0x0039
  // 0x00157c68: addiu $v1, $v1, -2288
  // 0x00157c6c: addu $a0, $v1, $a0
  // 0x00157c70: sll $v1, $a3, 2
  // 0x00157c74: addu $t1, $v1, $a0
  // 0x00157c78: lw $v1, 0($t1)
  // 0x00157c7c: bltz $v1, -> 0x00157ce8
}
