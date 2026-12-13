// Tenchu Wrath of Heaven PS2 - FUN_001873C0 size 64
int FUN_001873C0(){
  // 0x001873c0: addiu $sp, $sp, -64
  // 0x001873c4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001873c8: VU/COP2 0x7fb20020
  // 0x001873cc: VU/COP2 0x7fb10010
  // 0x001873d0: VU/COP2 0x7fb00000
  // 0x001873d4: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001873d8: addiu $s1, $zero, 1
  // 0x001873dc: unknown op=0x21 raw=0x8483009c
  // 0x001873e0: beq $v1, $zero, -> 0x00187500
  // 0x001873e4: nop
  // 0x001873e8: lw $a0, -28464($gp)
  // 0x001873ec: jal 0x002b5e30
  // 0x001873f0: nop
  // 0x001873f4: sw $v0, -28464($gp)
  // 0x001873f8: lw $a0, -28464($gp)
  // 0x001873fc: daddu $a1, $s1, $zero // 64-bit PS2
}
