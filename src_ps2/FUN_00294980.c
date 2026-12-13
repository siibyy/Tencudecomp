// Tenchu Wrath of Heaven PS2 - FUN_00294980 size 64
int FUN_00294980(){
  // 0x00294980: addiu $sp, $sp, -64
  // 0x00294984: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00294988: VU/COP2 0x7fb20020
  // 0x0029498c: VU/COP2 0x7fb10010
  // 0x00294990: VU/COP2 0x7fb00000
  // 0x00294994: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00294998: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0029499c: lw $s2, 168($a0)
  // 0x002949a0: daddu $a0, $s2, $zero // 64-bit PS2
  // 0x002949a4: jal 0x0023bf10
  // 0x002949a8: nop
  // 0x002949ac: beq $v0, $zero, -> 0x00294a38
  // 0x002949b0: nop
  // 0x002949b4: unknown op=0x24 raw=0x9244038b
  // 0x002949b8: jal 0x002ae6f0
  // 0x002949bc: nop
}
