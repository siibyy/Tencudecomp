// Tenchu Wrath of Heaven PS2 - FUN_001566D0 size 64
int FUN_001566D0(){
  // 0x001566d0: addiu $sp, $sp, -256
  // 0x001566d4: sd $ra, 128($sp) // PS2 64-bit Store Doubleword
  // 0x001566d8: VU/COP2 0x7fb60070
  // 0x001566dc: VU/COP2 0x7fb50060
  // 0x001566e0: VU/COP2 0x7fb40050
  // 0x001566e4: VU/COP2 0x7fb30040
  // 0x001566e8: VU/COP2 0x7fb20030
  // 0x001566ec: VU/COP2 0x7fb10020
  // 0x001566f0: VU/COP2 0x7fb00010
  // 0x001566f4: swc1 $f20, 0($sp) // FPU float
  // 0x001566f8: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x001566fc: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00156700: daddu $s6, $zero, $zero // 64-bit PS2
  // 0x00156704: lw $s2, -28616($gp)
  // 0x00156708: lw $a0, 332($a0)
  // 0x0015670c: lw $v1, -28772($gp)
}
