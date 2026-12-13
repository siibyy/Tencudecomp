// Tenchu Wrath of Heaven PS2 - FUN_0025C2E0 size 64
int FUN_0025C2E0(){
  // 0x0025c2e0: addiu $sp, $sp, -48
  // 0x0025c2e4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0025c2e8: VU/COP2 0x7fb10010
  // 0x0025c2ec: VU/COP2 0x7fb00000
  // 0x0025c2f0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0025c2f4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0025c2f8: bne $s0, $zero, -> 0x0025c30c
  // 0x0025c2fc: nop
  // 0x0025c300: addiu $v0, $zero, 1
  // 0x0025c304: beq $zero, $zero, -> 0x0025c5ec
  // 0x0025c308: nop
  // 0x0025c30c: lw $a0, -31048($gp)
  // 0x0025c310: jal 0x0025df00
  // 0x0025c314: nop
  // 0x0025c318: lw $v1, 0($s0)
  // 0x0025c31c: bne $v1, $zero, -> 0x0025c488
}
