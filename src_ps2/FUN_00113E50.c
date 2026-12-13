// Tenchu Wrath of Heaven PS2 - FUN_00113E50 size 64
int FUN_00113E50(){
  // 0x00113e50: lui $v1, 0x0038
  // 0x00113e54: addiu $sp, $sp, -48
  // 0x00113e58: lw $v0, -22952($v1)
  // 0x00113e5c: daddu $a1, $a0, $zero // 64-bit PS2
  // 0x00113e60: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00113e64: bltz $v0, -> 0x00113eac
  // 0x00113e68: sd $s0, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00113e6c: lui $a3, 0x0050
  // 0x00113e70: lui $a0, 0x0050
  // 0x00113e74: sw $a1, -13760($a3)
  // 0x00113e78: lui $s0, 0x0050
  // 0x00113e7c: addiu $a0, $a0, -13888
  // 0x00113e80: addiu $a3, $a3, -13760
  // 0x00113e84: sw $zero, 0($sp)
  // 0x00113e88: addiu $a1, $zero, 1
  // 0x00113e8c: daddu $a2, $zero, $zero // 64-bit PS2
}
