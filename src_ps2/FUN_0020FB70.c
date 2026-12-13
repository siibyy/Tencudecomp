// Tenchu Wrath of Heaven PS2 - FUN_0020FB70 size 64
int FUN_0020FB70(){
  // 0x0020fb70: addiu $sp, $sp, -64
  // 0x0020fb74: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0020fb78: VU/COP2 0x7fb20020
  // 0x0020fb7c: VU/COP2 0x7fb10010
  // 0x0020fb80: VU/COP2 0x7fb00000
  // 0x0020fb84: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0020fb88: lui $s0, 0x0059
  // 0x0020fb8c: addiu $s0, $s0, -6048
  // 0x0020fb90: unknown op=0x25 raw=0x948304c4
  // 0x0020fb94: addiu $v0, $zero, 16
  // 0x0020fb98: beq $v1, $v0, -> 0x0020fdc0
  // 0x0020fb9c: nop
  // 0x0020fba0: addiu $v0, $zero, 8
  // 0x0020fba4: beq $v1, $v0, -> 0x0020fdc0
  // 0x0020fba8: nop
  // 0x0020fbac: lw $v1, 792($s2)
}
