// Tenchu Wrath of Heaven PS2 - FUN_002AE5F0 size 64
int FUN_002AE5F0(){
  // 0x002ae5f0: addiu $sp, $sp, -32
  // 0x002ae5f4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002ae5f8: VU/COP2 0x7fb00000
  // 0x002ae5fc: unknown op=0x00 raw=0x0004243c
  // 0x002ae600: unknown op=0x00 raw=0x0004243f
  // 0x002ae604: unknown op=0x0a raw=0x28810002
  // 0x002ae608: beq $at, $zero, -> 0x002ae65c
  // 0x002ae60c: nop
  // 0x002ae610: sll $a1, $a0, 2
  // 0x002ae614: addiu $v1, $gp, -28016
  // 0x002ae618: addu $v1, $v1, $a1
  // 0x002ae61c: lw $s0, 0($v1)
  // 0x002ae620: beq $s0, $zero, -> 0x002ae65c
  // 0x002ae624: nop
  // 0x002ae628: lw $a1, 36($s0)
  // 0x002ae62c: lw $v1, 32($s0)
}
