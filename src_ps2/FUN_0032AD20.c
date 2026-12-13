// Tenchu Wrath of Heaven PS2 - FUN_0032AD20 size 64
int FUN_0032AD20(){
  // 0x0032ad20: addiu $sp, $sp, -112
  // 0x0032ad24: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0032ad28: VU/COP2 0x7fb40040
  // 0x0032ad2c: VU/COP2 0x7fb30030
  // 0x0032ad30: VU/COP2 0x7fb20020
  // 0x0032ad34: VU/COP2 0x7fb10010
  // 0x0032ad38: VU/COP2 0x7fb00000
  // 0x0032ad3c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x0032ad40: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x0032ad44: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x0032ad48: addiu $s1, $zero, 1
  // 0x0032ad4c: unknown op=0x21 raw=0x84a30050
  // 0x0032ad50: beq $v1, $zero, -> 0x0032af80
  // 0x0032ad54: nop
  // 0x0032ad58: lw $a0, -28464($gp)
  // 0x0032ad5c: jal 0x002b5e30
}
