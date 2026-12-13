// Tenchu Wrath of Heaven PS2 - FUN_0033B680 size 64
int FUN_0033B680(){
  // 0x0033b680: addiu $sp, $sp, -80
  // 0x0033b684: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0033b688: VU/COP2 0x7fb20020
  // 0x0033b68c: VU/COP2 0x7fb10010
  // 0x0033b690: VU/COP2 0x7fb00000
  // 0x0033b694: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0033b698: addiu $s2, $zero, 1
  // 0x0033b69c: unknown op=0x21 raw=0x8483007c
  // 0x0033b6a0: beq $v1, $zero, -> 0x0033b8b8
  // 0x0033b6a4: nop
  // 0x0033b6a8: lw $a0, -28464($gp)
  // 0x0033b6ac: jal 0x002b5e30
  // 0x0033b6b0: nop
  // 0x0033b6b4: sw $v0, -28464($gp)
  // 0x0033b6b8: lw $a0, -28464($gp)
  // 0x0033b6bc: daddu $a1, $s2, $zero // 64-bit PS2
}
