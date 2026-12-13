// Tenchu Wrath of Heaven PS2 - FUN_001BEBA0 size 64
int FUN_001BEBA0(){
  // 0x001beba0: addiu $sp, $sp, -32
  // 0x001beba4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001beba8: VU/COP2 0x7fb00000
  // 0x001bebac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001bebb0: lw $a0, 480($a0)
  // 0x001bebb4: beq $a0, $zero, -> 0x001bebd4
  // 0x001bebb8: nop
  // 0x001bebbc: jal 0x00256af0
  // 0x001bebc0: nop
  // 0x001bebc4: bne $v0, $zero, -> 0x001bebec
  // 0x001bebc8: nop
  // 0x001bebcc: beq $zero, $zero, -> 0x001beca4
  // 0x001bebd0: nop
  // 0x001bebd4: addiu $a0, $s0, 32
  // 0x001bebd8: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001bebdc: jal 0x0024ae30
}
