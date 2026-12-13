// Tenchu Wrath of Heaven PS2 - FUN_002911E0 size 64
int FUN_002911E0(){
  // 0x002911e0: addiu $sp, $sp, -80
  // 0x002911e4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002911e8: VU/COP2 0x7fb20030
  // 0x002911ec: VU/COP2 0x7fb10020
  // 0x002911f0: VU/COP2 0x7fb00010
  // 0x002911f4: swc1 $f20, 0($sp) // FPU float
  // 0x002911f8: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002911fc: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x00291200: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x00291204: lw $v0, 624($a0)
  // 0x00291208: addiu $v1, $a0, 672
  // 0x0029120c: ldc1 $f8, 0($v1) // FPU double
  // 0x00291210: nop
  // 0x00291214: COP2 VU 0x48a24800 // Vector Unit PS2
  // 0x00291218: COP2 VU 0x4bc94218 // Vector Unit PS2
  // 0x0029121c: lwu $t0, 0($s2) // PS2 LWU
}
