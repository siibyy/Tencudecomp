// Tenchu Wrath of Heaven PS2 - FUN_0011E648 size 64
int FUN_0011E648(){
  // 0x0011e648: addiu $sp, $sp, -96
  // 0x0011e64c: unknown op=0x39 raw=0xe7b40050
  // 0x0011e650: sd $s0, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0011e654: unknown op=0x39 raw=0xe7b50058
  // 0x0011e658: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0011e65c: jal 0x0011b0e0
  // 0x0011e660: unknown op=0x11 raw=0x46006506
  // 0x0011e664: lui $v0, 0x0047
  // 0x0011e668: lw $s0, -8808($v0)
  // 0x0011e66c: addiu $v1, $zero, -1
  // 0x0011e670: beq $s0, $v1, -> 0x0011e728
  // 0x0011e674: unknown op=0x11 raw=0x46000546
  // 0x0011e678: jal 0x0011e3d0
  // 0x0011e67c: unknown op=0x11 raw=0x4600a306
  // 0x0011e680: bne $v0, $zero, -> 0x0011e72c
  // 0x0011e684: unknown op=0x11 raw=0x4600a806
}
