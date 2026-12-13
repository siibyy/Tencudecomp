// Tenchu Wrath of Heaven PS2 - FUN_00337570 size 64
int FUN_00337570(){
  // 0x00337570: addiu $sp, $sp, -80
  // 0x00337574: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00337578: VU/COP2 0x7fb30030
  // 0x0033757c: VU/COP2 0x7fb20020
  // 0x00337580: VU/COP2 0x7fb10010
  // 0x00337584: VU/COP2 0x7fb00000
  // 0x00337588: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0033758c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00337590: addiu $s0, $zero, 1
  // 0x00337594: lw $a0, -28464($gp)
  // 0x00337598: jal 0x002b5e30
  // 0x0033759c: nop
  // 0x003375a0: sw $v0, -28464($gp)
  // 0x003375a4: lw $a0, -28464($gp)
  // 0x003375a8: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x003375ac: daddu $a2, $zero, $zero // 64-bit PS2
}
