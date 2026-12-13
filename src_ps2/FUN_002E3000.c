// Tenchu Wrath of Heaven PS2 - FUN_002E3000 size 64
int FUN_002E3000(){
  // 0x002e3000: addiu $sp, $sp, -160
  // 0x002e3004: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x002e3008: VU/COP2 0x7fb30040
  // 0x002e300c: VU/COP2 0x7fb20030
  // 0x002e3010: VU/COP2 0x7fb10020
  // 0x002e3014: VU/COP2 0x7fb00010
  // 0x002e3018: swc1 $f20, 0($sp) // FPU float
  // 0x002e301c: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x002e3020: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002e3024: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x002e3028: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x002e302c: addiu $a0, $sp, 96
  // 0x002e3030: ldc1 $f8, 0($s1) // FPU double
  // 0x002e3034: ldc1 $f9, 0($s0) // FPU double
  // 0x002e3038: COP2 VU 0x4bc9426c // Vector Unit PS2
  // 0x002e303c: lwu $t1, 0($a0) // PS2 LWU
}
