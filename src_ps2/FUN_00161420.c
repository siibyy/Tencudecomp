// Tenchu Wrath of Heaven PS2 - FUN_00161420 size 64
int FUN_00161420(){
  // 0x00161420: addiu $sp, $sp, -64
  // 0x00161424: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00161428: VU/COP2 0x7fb10010
  // 0x0016142c: VU/COP2 0x7fb00000
  // 0x00161430: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00161434: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00161438: unknown op=0x21 raw=0x848202f2
  // 0x0016143c: beq $v0, $zero, -> 0x0016144c
  // 0x00161440: nop
  // 0x00161444: beq $zero, $zero, -> 0x001615b8
  // 0x00161448: nop
  // 0x0016144c: addiu $a1, $zero, 4
  // 0x00161450: jal 0x0023c2c0
  // 0x00161454: nop
  // 0x00161458: lw $v0, 788($s1)
  // 0x0016145c: andi $v0, $v0, 0x0010
}
