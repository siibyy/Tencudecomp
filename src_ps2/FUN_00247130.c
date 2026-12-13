// Tenchu Wrath of Heaven PS2 - FUN_00247130 size 64
int FUN_00247130(){
  // 0x00247130: addiu $sp, $sp, -48
  // 0x00247134: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00247138: VU/COP2 0x7fb10010
  // 0x0024713c: VU/COP2 0x7fb00000
  // 0x00247140: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00247144: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00247148: jal 0x00267e50
  // 0x0024714c: nop
  // 0x00247150: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x00247154: jal 0x00260030
  // 0x00247158: nop
  // 0x0024715c: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x00247160: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x00247164: jal 0x00260170
  // 0x00247168: nop
  // 0x0024716c: ld $ra, 32($sp) // PS2 64-bit Load Doubleword
}
