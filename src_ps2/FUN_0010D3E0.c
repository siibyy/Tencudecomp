// Tenchu Wrath of Heaven PS2 - FUN_0010D3E0 size 64
int FUN_0010D3E0(){
  // 0x0010d3e0: lui $v0, 0x0038
  // 0x0010d3e4: jr $ra
  // 0x0010d3e8: sw $zero, -23152($v0)
  // 0x0010d3ec: nop
  // 0x0010d3f0: addiu $sp, $sp, -16
  // 0x0010d3f4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010d3f8: jal 0x00115ba0
  // 0x0010d3fc: nop
  // 0x0010d400: lui $v1, 0x1000
  // 0x0010d404: addiu $a0, $zero, 4
  // 0x0010d408: ori $v1, $v1, 0xf000
  // 0x0010d40c: sw $a0, 0($v1)
  // 0x0010d410: unknown op=0x00 raw=0x0000000f
  // 0x0010d414: beq $v0, $zero, -> 0x0010d428
  // 0x0010d418: lui $v1, 0x1000
  // 0x0010d41c: jal 0x00115be8
}
