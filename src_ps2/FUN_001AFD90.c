// Tenchu Wrath of Heaven PS2 - FUN_001AFD90 size 64
int FUN_001AFD90(){
  // 0x001afd90: addiu $sp, $sp, -48
  // 0x001afd94: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001afd98: VU/COP2 0x7fb10010
  // 0x001afd9c: VU/COP2 0x7fb00000
  // 0x001afda0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001afda4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001afda8: unknown op=0x21 raw=0x84a3002e
  // 0x001afdac: beq $v1, $zero, -> 0x001afe60
  // 0x001afdb0: nop
  // 0x001afdb4: addiu $a0, $zero, 1
  // 0x001afdb8: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001afdbc: jal 0x00240520
  // 0x001afdc0: nop
  // 0x001afdc4: lw $a0, -28464($gp)
  // 0x001afdc8: jal 0x002b5e30
  // 0x001afdcc: nop
}
