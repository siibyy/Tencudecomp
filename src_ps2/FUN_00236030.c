// Tenchu Wrath of Heaven PS2 - FUN_00236030 size 64
int FUN_00236030(){
  // 0x00236030: addiu $sp, $sp, -48
  // 0x00236034: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00236038: VU/COP2 0x7fb10010
  // 0x0023603c: VU/COP2 0x7fb00000
  // 0x00236040: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00236044: lw $v1, 792($a0)
  // 0x00236048: andi $v1, $v1, 0x0100
  // 0x0023604c: beq $v1, $zero, -> 0x00236118
  // 0x00236050: nop
  // 0x00236054: lw $v1, 788($s1)
  // 0x00236058: andi $v1, $v1, 0x0200
  // 0x0023605c: beq $v1, $zero, -> 0x00236118
  // 0x00236060: nop
  // 0x00236064: lw $s0, 140($s1)
  // 0x00236068: beq $s0, $zero, -> 0x00236118
  // 0x0023606c: nop
}
