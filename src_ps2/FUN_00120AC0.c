// Tenchu Wrath of Heaven PS2 - FUN_00120AC0 size 64
int FUN_00120AC0(){
  // 0x00120ac0: addiu $sp, $sp, -80
  // 0x00120ac4: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00120ac8: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00120acc: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00120ad0: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00120ad4: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00120ad8: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00120adc: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x00120ae0: beq $s0, $zero, -> 0x00120b20
  // 0x00120ae4: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00120ae8: lui $s3, 0x0047
  // 0x00120aec: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00120af0: jal 0x00123630
  // 0x00120af4: addiu $a1, $s3, -8224
  // 0x00120af8: beq $v0, $zero, -> 0x00120b14
  // 0x00120afc: lui $a1, 0x0047
}
