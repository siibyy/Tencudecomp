// Tenchu Wrath of Heaven PS2 - FUN_00332040 size 64
int FUN_00332040(){
  // 0x00332040: addiu $sp, $sp, -64
  // 0x00332044: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00332048: VU/COP2 0x7fb20020
  // 0x0033204c: VU/COP2 0x7fb10010
  // 0x00332050: VU/COP2 0x7fb00000
  // 0x00332054: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00332058: addiu $s1, $zero, 1
  // 0x0033205c: lw $v0, 36($a0)
  // 0x00332060: lw $a0, 32($a0)
  // 0x00332064: unknown op=0x31 raw=0xc44c0000
  // 0x00332068: jal 0x0032fcd0
  // 0x0033206c: nop
  // 0x00332070: beq $v0, $zero, -> 0x00332190
  // 0x00332074: nop
  // 0x00332078: lw $a0, -28464($gp)
  // 0x0033207c: jal 0x002b5e30
}
