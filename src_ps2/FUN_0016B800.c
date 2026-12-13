// Tenchu Wrath of Heaven PS2 - FUN_0016B800 size 64
int FUN_0016B800(){
  // 0x0016b800: addiu $sp, $sp, -32
  // 0x0016b804: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0016b808: VU/COP2 0x7fb00000
  // 0x0016b80c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0016b810: jal 0x0023bf10
  // 0x0016b814: nop
  // 0x0016b818: beq $v0, $zero, -> 0x0016b868
  // 0x0016b81c: nop
  // 0x0016b820: lw $v1, 1224($s0)
  // 0x0016b824: lui $v0, 0x1000
  // 0x0016b828: unknown op=0x00 raw=0x00621024
  // 0x0016b82c: bne $v0, $zero, -> 0x0016b868
  // 0x0016b830: nop
  // 0x0016b834: addiu $a0, $zero, 10022
  // 0x0016b838: addiu $a1, $s0, 1840
  // 0x0016b83c: jal 0x002d4c70
}
