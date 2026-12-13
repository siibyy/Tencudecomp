// Tenchu Wrath of Heaven PS2 - FUN_002C1E20 size 64
int FUN_002C1E20(){
  // 0x002c1e20: addiu $sp, $sp, -176
  // 0x002c1e24: sd $ra, 128($sp) // PS2 64-bit Store Doubleword
  // 0x002c1e28: VU/COP2 0x7fb60070
  // 0x002c1e2c: VU/COP2 0x7fb50060
  // 0x002c1e30: VU/COP2 0x7fb40050
  // 0x002c1e34: VU/COP2 0x7fb30040
  // 0x002c1e38: VU/COP2 0x7fb20030
  // 0x002c1e3c: VU/COP2 0x7fb10020
  // 0x002c1e40: VU/COP2 0x7fb00010
  // 0x002c1e44: swc1 $f21, 4($sp) // FPU float
  // 0x002c1e48: swc1 $f20, 0($sp) // FPU float
  // 0x002c1e4c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x002c1e50: lw $s1, 320($a0)
  // 0x002c1e54: lw $s2, -28616($gp)
  // 0x002c1e58: addiu $v1, $zero, 72
  // 0x002c1e5c: sw $v1, 20($s2)
}
