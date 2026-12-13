// Tenchu Wrath of Heaven PS2 - FUN_00190B70 size 64
int FUN_00190B70(){
  // 0x00190b70: lh $a0, 46($a0)
  // 0x00190b74: addiu $v1, $zero, 1
  // 0x00190b78: beq $a0, $v1, -> 0x00190bb8
  // 0x00190b7c: nop
  // 0x00190b80: beq $a0, $zero, -> 0x00190b90
  // 0x00190b84: nop
  // 0x00190b88: beq $zero, $zero, -> 0x00190bb8
  // 0x00190b8c: nop
  // 0x00190b90: addiu $v1, $zero, 128
  // 0x00190b94: sb $v1, 4($a1)
  // 0x00190b98: addiu $v1, $zero, -3200
  // 0x00190b9c: sh $v1, 0($a1)
  // 0x00190ba0: addiu $v1, $zero, -1600
  // 0x00190ba4: sh $v1, 2($a1)
  // 0x00190ba8: addiu $v1, $zero, 3200
  // 0x00190bac: sh $v1, 8($a1)
}
