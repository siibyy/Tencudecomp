// Tenchu Wrath of Heaven PS2 - FUN_00289BF0 size 64
int FUN_00289BF0(){
  // 0x00289bf0: addiu $sp, $sp, -336
  // 0x00289bf4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00289bf8: VU/COP2 0x7fb10020
  // 0x00289bfc: VU/COP2 0x7fb00010
  // 0x00289c00: swc1 $f20, 0($sp) // FPU float
  // 0x00289c04: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00289c08: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00289c0c: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00289c10: jal 0x00247aa0
  // 0x00289c14: nop
  // 0x00289c18: COP1 FPU 0x46000506 // hitung 3D
  // 0x00289c1c: addiu $v0, $sp, 320
  // 0x00289c20: lq $t0, 32($s1) // PS2 128-bit
  // 0x00289c24: VU/COP2 0x7c480000
  // 0x00289c28: lq $t0, 0($s0) // PS2 128-bit
  // 0x00289c2c: VU/COP2 0x7e280020
}
