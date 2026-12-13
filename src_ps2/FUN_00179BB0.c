// Tenchu Wrath of Heaven PS2 - FUN_00179BB0 size 64
int FUN_00179BB0(){
  // 0x00179bb0: addiu $sp, $sp, -352
  // 0x00179bb4: sd $ra, 128($sp) // PS2 64-bit Store Doubleword
  // 0x00179bb8: VU/COP2 0x7fb60070
  // 0x00179bbc: VU/COP2 0x7fb50060
  // 0x00179bc0: VU/COP2 0x7fb40050
  // 0x00179bc4: VU/COP2 0x7fb30040
  // 0x00179bc8: VU/COP2 0x7fb20030
  // 0x00179bcc: VU/COP2 0x7fb10020
  // 0x00179bd0: VU/COP2 0x7fb00010
  // 0x00179bd4: daddu $s5, $a1, $zero // 64-bit PS2
  // 0x00179bd8: daddu $s6, $zero, $zero // 64-bit PS2
  // 0x00179bdc: lw $v1, -29084($gp)
  // 0x00179be0: andi $v1, $v1, 0x0001
  // 0x00179be4: bne $v1, $zero, -> 0x0017a738
  // 0x00179be8: nop
  // 0x00179bec: lw $a0, -29088($gp)
}
