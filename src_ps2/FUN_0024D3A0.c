// Tenchu Wrath of Heaven PS2 - FUN_0024D3A0 size 64
int FUN_0024D3A0(){
  // 0x0024d3a0: addiu $sp, $sp, -32
  // 0x0024d3a4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0024d3a8: VU/COP2 0x7fb00000
  // 0x0024d3ac: lui $at, 0x0187
  // 0x0024d3b0: lw $a1, -30792($at)
  // 0x0024d3b4: beq $a1, $zero, -> 0x0024d508
  // 0x0024d3b8: nop
  // 0x0024d3bc: unknown op=0x00 raw=0x00041e3c
  // 0x0024d3c0: unknown op=0x00 raw=0x00031e3f
  // 0x0024d3c4: unknown op=0x0a raw=0x28630064
  // 0x0024d3c8: bne $v1, $zero, -> 0x0024d508
  // 0x0024d3cc: nop
  // 0x0024d3d0: addiu $v1, $a0, -100
  // 0x0024d3d4: unknown op=0x00 raw=0x00031e3c
  // 0x0024d3d8: unknown op=0x00 raw=0x00031e3f
  // 0x0024d3dc: sll $s0, $v1, 1
}
