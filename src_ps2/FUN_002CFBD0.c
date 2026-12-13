// Tenchu Wrath of Heaven PS2 - FUN_002CFBD0 size 64
int FUN_002CFBD0(){
  // 0x002cfbd0: addiu $sp, $sp, -128
  // 0x002cfbd4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x002cfbd8: VU/COP2 0x7fb30040
  // 0x002cfbdc: VU/COP2 0x7fb20030
  // 0x002cfbe0: VU/COP2 0x7fb10020
  // 0x002cfbe4: VU/COP2 0x7fb00010
  // 0x002cfbe8: swc1 $f21, 4($sp) // FPU float
  // 0x002cfbec: swc1 $f20, 0($sp) // FPU float
  // 0x002cfbf0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002cfbf4: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x002cfbf8: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x002cfbfc: addiu $a1, $s0, 16
  // 0x002cfc00: jal 0x00151ea0
  // 0x002cfc04: nop
  // 0x002cfc08: COP1 FPU 0x46000506 // hitung 3D
  // 0x002cfc0c: addiu $v1, $sp, 96
}
