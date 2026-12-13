// Tenchu Wrath of Heaven PS2 - FUN_0010D480 size 64
int FUN_0010D480(){
  // 0x0010d480: addiu $sp, $sp, -32
  // 0x0010d484: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010d488: daddu $a0, $sp, $zero // 64-bit PS2
  // 0x0010d48c: sw $zero, 0($sp)
  // 0x0010d490: jal 0x0010d2d0
  // 0x0010d494: ori $a1, $sp, 0x0008
  // 0x0010d498: jal 0x00115ba0
  // 0x0010d49c: nop
  // 0x0010d4a0: lui $v1, 0x1000
  // 0x0010d4a4: addiu $a0, $zero, 4
  // 0x0010d4a8: ori $v1, $v1, 0xf000
  // 0x0010d4ac: sw $a0, 0($v1)
  // 0x0010d4b0: unknown op=0x00 raw=0x0000000f
  // 0x0010d4b4: beq $v0, $zero, -> 0x0010d4c8
  // 0x0010d4b8: lui $v1, 0x1000
  // 0x0010d4bc: jal 0x00115be8
}
