// Tenchu Wrath of Heaven PS2 - FUN_00103AD0 size 64
int FUN_00103AD0(){
  // 0x00103ad0: addiu $sp, $sp, -80
  // 0x00103ad4: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00103ad8: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00103adc: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00103ae0: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00103ae4: daddu $s3, $a2, $zero // 64-bit PS2
  // 0x00103ae8: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00103aec: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00103af0: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00103af4: jal 0x00103968
  // 0x00103af8: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x00103afc: lw $v1, 0($s1)
  // 0x00103b00: lui $a0, 0x6000
  // 0x00103b04: or $s0, $s0, $a0
  // 0x00103b08: sw $v0, 8($s1)
  // 0x00103b0c: sw $s0, 0($v1)
}
