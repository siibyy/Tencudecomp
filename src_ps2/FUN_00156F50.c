// Tenchu Wrath of Heaven PS2 - FUN_00156F50 size 64
int FUN_00156F50(){
  // 0x00156f50: addiu $sp, $sp, -240
  // 0x00156f54: sd $ra, 128($sp) // PS2 64-bit Store Doubleword
  // 0x00156f58: VU/COP2 0x7fb60070
  // 0x00156f5c: VU/COP2 0x7fb50060
  // 0x00156f60: VU/COP2 0x7fb40050
  // 0x00156f64: VU/COP2 0x7fb30040
  // 0x00156f68: VU/COP2 0x7fb20030
  // 0x00156f6c: VU/COP2 0x7fb10020
  // 0x00156f70: VU/COP2 0x7fb00010
  // 0x00156f74: swc1 $f20, 0($sp) // FPU float
  // 0x00156f78: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00156f7c: daddu $s5, $a1, $zero // 64-bit PS2
  // 0x00156f80: beq $s5, $zero, -> 0x00157358
  // 0x00156f84: nop
  // 0x00156f88: sw $zero, 0($s2)
  // 0x00156f8c: addiu $v0, $zero, 14
}
