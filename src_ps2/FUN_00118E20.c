// Tenchu Wrath of Heaven PS2 - FUN_00118E20 size 64
int FUN_00118E20(){
  // 0x00118e20: addiu $sp, $sp, -80
  // 0x00118e24: sd $s1, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00118e28: sd $s0, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00118e2c: lui $s1, 0x0038
  // 0x00118e30: sd $s2, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00118e34: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00118e38: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00118e3c: addiu $s2, $s1, -11456
  // 0x00118e40: jal 0x001187d8
  // 0x00118e44: addiu $a0, $zero, 34
  // 0x00118e48: unknown op=0x15 raw=0x54400003
  // 0x00118e4c: sw $s0, -11456($s1)
  // 0x00118e50: beq $zero, $zero, -> 0x00118ecc
  // 0x00118e54: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00118e58: daddu $a0, $s2, $zero // 64-bit PS2
  // 0x00118e5c: jal 0x0010f6f8
}
