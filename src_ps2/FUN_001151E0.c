// Tenchu Wrath of Heaven PS2 - FUN_001151E0 size 64
int FUN_001151E0(){
  // 0x001151e0: addiu $sp, $sp, -16
  // 0x001151e4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001151e8: jal 0x0010d370
  // 0x001151ec: addiu $a0, $zero, 4
  // 0x001151f0: lui $v1, 0x0004
  // 0x001151f4: unknown op=0x00 raw=0x00431024
  // 0x001151f8: beq $v0, $zero, -> 0x0011520c
  // 0x001151fc: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00115200: jal 0x0010d3e0
  // 0x00115204: nop
  // 0x00115208: addiu $v0, $zero, 1
  // 0x0011520c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00115210: jr $ra
  // 0x00115214: addiu $sp, $sp, 16
  // 0x00115218: addiu $sp, $sp, -128
  // 0x0011521c: lui $v0, 0x0047
}
