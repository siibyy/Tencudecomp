// Tenchu Wrath of Heaven PS2 - FUN_00122E88 size 64
int FUN_00122E88(){
  // 0x00122e88: addiu $sp, $sp, -32
  // 0x00122e8c: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00122e90: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00122e94: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00122e98: lw $v0, 468($s0)
  // 0x00122e9c: bne $v0, $zero, -> 0x00122ee8
  // 0x00122ea0: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00122ea4: jal 0x001211f0
  // 0x00122ea8: addiu $a1, $zero, 128
  // 0x00122eac: bne $v0, $zero, -> 0x00122ebc
  // 0x00122eb0: sw $v0, 468($s0)
  // 0x00122eb4: beq $zero, $zero, -> 0x00122ee8
  // 0x00122eb8: addiu $v0, $zero, -1
  // 0x00122ebc: addiu $v0, $v0, 124
  // 0x00122ec0: addiu $v1, $zero, 31
  // 0x00122ec4: nop
}
