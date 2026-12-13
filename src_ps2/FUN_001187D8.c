// Tenchu Wrath of Heaven PS2 - FUN_001187D8 size 64
int FUN_001187D8(){
  // 0x001187d8: addiu $sp, $sp, -64
  // 0x001187dc: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001187e0: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001187e4: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001187e8: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001187ec: lui $s0, 0x0038
  // 0x001187f0: jal 0x00117f28
  // 0x001187f4: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001187f8: lw $a0, -17108($s0)
  // 0x001187fc: jal 0x0010cfb0
  // 0x00118800: nop
  // 0x00118804: lw $v1, -17108($s0)
  // 0x00118808: beq $v1, $v0, -> 0x00118838
  // 0x0011880c: lui $v0, 0x0038
  // 0x00118810: lw $v1, -17136($v0)
  // 0x00118814: blez $v1, -> 0x00118870 // if <=0
}
