// Tenchu Wrath of Heaven PS2 - FUN_002AE670 size 64
int FUN_002AE670(){
  // 0x002ae670: addiu $sp, $sp, -32
  // 0x002ae674: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002ae678: VU/COP2 0x7fb00000
  // 0x002ae67c: unknown op=0x00 raw=0x0004243c
  // 0x002ae680: unknown op=0x00 raw=0x0004243f
  // 0x002ae684: unknown op=0x0a raw=0x28810002
  // 0x002ae688: beq $at, $zero, -> 0x002ae6d0
  // 0x002ae68c: nop
  // 0x002ae690: sll $a1, $a0, 2
  // 0x002ae694: addiu $v1, $gp, -28016
  // 0x002ae698: addu $v1, $v1, $a1
  // 0x002ae69c: lw $s0, 0($v1)
  // 0x002ae6a0: beq $s0, $zero, -> 0x002ae6d0
  // 0x002ae6a4: nop
  // 0x002ae6a8: lw $a1, 36($s0)
  // 0x002ae6ac: lw $v1, 32($s0)
}
