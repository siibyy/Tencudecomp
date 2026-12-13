// Tenchu Wrath of Heaven PS2 - FUN_0028D3F0 size 64
int FUN_0028D3F0(){
  // 0x0028d3f0: addiu $sp, $sp, -32
  // 0x0028d3f4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0028d3f8: VU/COP2 0x7fb00000
  // 0x0028d3fc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0028d400: unknown op=0x21 raw=0x848500b6
  // 0x0028d404: jal 0x0028d390
  // 0x0028d408: nop
  // 0x0028d40c: unknown op=0x21 raw=0x86020084
  // 0x0028d410: sll $v1, $v0, 3
  // 0x0028d414: lui $v0, 0x0040
  // 0x0028d418: addiu $v0, $v0, 15796
  // 0x0028d41c: addu $v0, $v0, $v1
  // 0x0028d420: lw $v0, 0($v0)
  // 0x0028d424: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0028d428: lw $a1, 4($v0)
  // 0x0028d42c: jal 0x0028cac0
}
