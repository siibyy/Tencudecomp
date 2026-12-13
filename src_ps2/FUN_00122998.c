// Tenchu Wrath of Heaven PS2 - FUN_00122998 size 64
int FUN_00122998(){
  // 0x00122998: addiu $sp, $sp, -112
  // 0x0012299c: sd $s4, 80($sp) // PS2 64-bit Store Doubleword
  // 0x001229a0: sd $s2, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001229a4: addiu $s4, $a0, 20
  // 0x001229a8: sd $s0, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001229ac: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x001229b0: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001229b4: sd $s3, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001229b8: sd $s1, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001229bc: lw $v0, 16($a0)
  // 0x001229c0: sll $v0, $v0, 2
  // 0x001229c4: addu $s2, $s4, $v0
  // 0x001229c8: addiu $s2, $s2, -4
  // 0x001229cc: lw $s3, 0($s2)
  // 0x001229d0: jal 0x001220e0
  // 0x001229d4: daddu $a0, $s3, $zero // 64-bit PS2
}
