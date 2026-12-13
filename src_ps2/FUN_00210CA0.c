// Tenchu Wrath of Heaven PS2 - FUN_00210CA0 size 64
int FUN_00210CA0(){
  // 0x00210ca0: addiu $sp, $sp, -16
  // 0x00210ca4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00210ca8: addiu $v0, $a0, 1744
  // 0x00210cac: lw $a1, 1760($a0)
  // 0x00210cb0: daddu $t0, $zero, $zero // 64-bit PS2
  // 0x00210cb4: sw $zero, 288($a0)
  // 0x00210cb8: lw $v1, 1224($a0)
  // 0x00210cbc: ori $v1, $v1, 0x0008
  // 0x00210cc0: sw $v1, 1224($a0)
  // 0x00210cc4: unknown op=0x21 raw=0x84860084
  // 0x00210cc8: addiu $v1, $zero, 3400
  // 0x00210ccc: bne $a2, $v1, -> 0x00210cd4
  // 0x00210cd0: nop
  // 0x00210cd4: lw $v1, 148($a1)
  // 0x00210cd8: unknown op=0x00 raw=0x00601827
  // 0x00210cdc: andi $a3, $v1, 0x0001
}
