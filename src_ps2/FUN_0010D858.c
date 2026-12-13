// Tenchu Wrath of Heaven PS2 - FUN_0010D858 size 64
int FUN_0010D858(){
  // 0x0010d858: addiu $sp, $sp, -64
  // 0x0010d85c: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010d860: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010d864: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0010d868: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0010d86c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0010d870: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010d874: unknown op=0x10 raw=0x40106000
  // 0x0010d878: lui $v0, 0x0001
  // 0x0010d87c: unknown op=0x00 raw=0x02028024
  // 0x0010d880: beq $s0, $zero, -> 0x0010d890
  // 0x0010d884: nop
  // 0x0010d888: jal 0x00115ba0
  // 0x0010d88c: nop
  // 0x0010d890: lui $a0, 0xffff
  // 0x0010d894: ori $a0, $a0, 0xffc0
}
