// Tenchu Wrath of Heaven PS2 - FUN_0010FE18 size 64
int FUN_0010FE18(){
  // 0x0010fe18: addiu $sp, $sp, -112
  // 0x0010fe1c: sd $s1, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0010fe20: sd $s3, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0010fe24: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0010fe28: sd $s2, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0010fe2c: lui $a0, 0x0050
  // 0x0010fe30: sd $s0, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010fe34: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x0010fe38: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x0010fe3c: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x0010fe40: sw $zero, 16($s1)
  // 0x0010fe44: addiu $a0, $a0, -20096
  // 0x0010fe48: jal 0x0010f970
  // 0x0010fe4c: sw $zero, 36($s1)
  // 0x0010fe50: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x0010fe54: beq $s0, $zero, -> 0x0010ff3c
}
