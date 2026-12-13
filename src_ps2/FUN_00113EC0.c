// Tenchu Wrath of Heaven PS2 - FUN_00113EC0 size 64
int FUN_00113EC0(){
  // 0x00113ec0: lui $v0, 0x0038
  // 0x00113ec4: addiu $sp, $sp, -48
  // 0x00113ec8: lw $v1, -22952($v0)
  // 0x00113ecc: daddu $a3, $a0, $zero // 64-bit PS2
  // 0x00113ed0: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00113ed4: sd $s0, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00113ed8: bltz $v1, -> 0x00113f30
  // 0x00113edc: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00113ee0: lui $v0, 0x0050
  // 0x00113ee4: lui $a0, 0x0050
  // 0x00113ee8: addiu $v1, $v0, -13760
  // 0x00113eec: sw $a1, -13760($v0)
  // 0x00113ef0: sw $a3, 4($v1)
  // 0x00113ef4: lui $s0, 0x0050
  // 0x00113ef8: sw $a2, 8($v1)
  // 0x00113efc: addiu $a0, $a0, -13888
}
