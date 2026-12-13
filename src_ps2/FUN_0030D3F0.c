// Tenchu Wrath of Heaven PS2 - FUN_0030D3F0 size 64
int FUN_0030D3F0(){
  // 0x0030d3f0: addiu $sp, $sp, -48
  // 0x0030d3f4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0030d3f8: VU/COP2 0x7fb10010
  // 0x0030d3fc: VU/COP2 0x7fb00000
  // 0x0030d400: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0030d404: lw $v0, -28456($gp)
  // 0x0030d408: andi $v0, $v0, 0x0002
  // 0x0030d40c: beq $v0, $zero, -> 0x0030d424
  // 0x0030d410: nop
  // 0x0030d414: jal 0x002e3880
  // 0x0030d418: nop
  // 0x0030d41c: beq $zero, $zero, -> 0x0030d6c0
  // 0x0030d420: nop
  // 0x0030d424: lui $at, 0x0164
  // 0x0030d428: unknown op=0x24 raw=0x9026a41d
  // 0x0030d42c: lui $a0, 0x0164
}
