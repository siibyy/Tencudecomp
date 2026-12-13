// Tenchu Wrath of Heaven PS2 - FUN_00222E60 size 64
int FUN_00222E60(){
  // 0x00222e60: unknown op=0x25 raw=0x948304c4
  // 0x00222e64: andi $v1, $v1, 0x0008
  // 0x00222e68: beq $v1, $zero, -> 0x00222e9c
  // 0x00222e6c: nop
  // 0x00222e70: lw $a1, 1224($a0)
  // 0x00222e74: lui $v1, 0x8000
  // 0x00222e78: unknown op=0x00 raw=0x00a31824
  // 0x00222e7c: beq $v1, $zero, -> 0x00222e9c
  // 0x00222e80: nop
  // 0x00222e84: lw $v1, 1264($a0)
  // 0x00222e88: lq $t0, 32($v1) // PS2 128-bit
  // 0x00222e8c: VU/COP2 0x7c8802b0
  // 0x00222e90: lw $v1, 1224($a0)
  // 0x00222e94: ori $v1, $v1, 0x0100
  // 0x00222e98: sw $v1, 1224($a0)
  // 0x00222e9c: jr $ra
}
