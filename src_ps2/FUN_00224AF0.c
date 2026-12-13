// Tenchu Wrath of Heaven PS2 - FUN_00224AF0 size 64
int FUN_00224AF0(){
  // 0x00224af0: addiu $sp, $sp, -64
  // 0x00224af4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00224af8: VU/COP2 0x7fb10020
  // 0x00224afc: VU/COP2 0x7fb00010
  // 0x00224b00: swc1 $f21, 4($sp) // FPU float
  // 0x00224b04: swc1 $f20, 0($sp) // FPU float
  // 0x00224b08: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00224b0c: COP1 FPU 0x46006546 // hitung 3D
  // 0x00224b10: COP1 FPU 0x46006d06 // hitung 3D
  // 0x00224b14: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x00224b18: jal 0x00224ad0
  // 0x00224b1c: nop
  // 0x00224b20: swc1 $f21, 64($s1) // FPU float
  // 0x00224b24: swc1 $f20, 68($s1) // FPU float
  // 0x00224b28: sh $s0, 132($s1)
  // 0x00224b2c: sh $zero, 134($s1)
}
