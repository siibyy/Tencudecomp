// Tenchu Wrath of Heaven PS2 - FUN_0020CDD0 size 64
int FUN_0020CDD0(){
  // 0x0020cdd0: addiu $sp, $sp, -48
  // 0x0020cdd4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0020cdd8: VU/COP2 0x7fb10010
  // 0x0020cddc: VU/COP2 0x7fb00000
  // 0x0020cde0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0020cde4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0020cde8: lw $a0, 1224($a0)
  // 0x0020cdec: lui $v0, 0x0001
  // 0x0020cdf0: unknown op=0x00 raw=0x00821024
  // 0x0020cdf4: bne $v0, $zero, -> 0x0020d154
  // 0x0020cdf8: nop
  // 0x0020cdfc: unknown op=0x25 raw=0x962304f8
  // 0x0020ce00: addiu $v0, $zero, 3
  // 0x0020ce04: beq $v1, $v0, -> 0x0020d100
  // 0x0020ce08: nop
  // 0x0020ce0c: addiu $v0, $zero, 2
}
