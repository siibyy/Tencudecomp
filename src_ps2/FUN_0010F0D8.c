// Tenchu Wrath of Heaven PS2 - FUN_0010F0D8 size 64
int FUN_0010F0D8(){
  // 0x0010f0d8: addiu $sp, $sp, -96
  // 0x0010f0dc: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0010f0e0: sd $s4, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0010f0e4: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0010f0e8: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010f0ec: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010f0f0: jal 0x00115ba0
  // 0x0010f0f4: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010f0f8: lui $t2, 0x0038
  // 0x0010f0fc: lw $v0, -23128($t2)
  // 0x0010f100: beq $v0, $zero, -> 0x0010f128
  // 0x0010f104: lui $s3, 0x0050
  // 0x0010f108: ld $ra, 80($sp) // PS2 64-bit Load Doubleword
  // 0x0010f10c: ld $s4, 64($sp) // PS2 64-bit Load Doubleword
  // 0x0010f110: ld $s3, 48($sp) // PS2 64-bit Load Doubleword
  // 0x0010f114: ld $s2, 32($sp) // PS2 64-bit Load Doubleword
}
