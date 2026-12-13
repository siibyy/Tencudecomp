// Tenchu Wrath of Heaven PS2 - FUN_00113F40 size 64
int FUN_00113F40(){
  // 0x00113f40: lui $v1, 0x0038
  // 0x00113f44: addiu $sp, $sp, -48
  // 0x00113f48: lw $v0, -22952($v1)
  // 0x00113f4c: daddu $a1, $a0, $zero // 64-bit PS2
  // 0x00113f50: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00113f54: bgez $v0, -> 0x00113f64
  // 0x00113f58: sd $s0, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00113f5c: beq $zero, $zero, -> 0x00113fa8
  // 0x00113f60: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00113f64: lui $a3, 0x0050
  // 0x00113f68: lui $a0, 0x0050
  // 0x00113f6c: sw $a1, -13760($a3)
  // 0x00113f70: lui $s0, 0x0050
  // 0x00113f74: addiu $a0, $a0, -13888
  // 0x00113f78: addiu $a3, $a3, -13760
  // 0x00113f7c: sw $zero, 0($sp)
}
