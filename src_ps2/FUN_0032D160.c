// Tenchu Wrath of Heaven PS2 - FUN_0032D160 size 64
int FUN_0032D160(){
  // 0x0032d160: addiu $sp, $sp, -80
  // 0x0032d164: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0032d168: VU/COP2 0x7fb00000
  // 0x0032d16c: daddu $t1, $a0, $zero // 64-bit PS2
  // 0x0032d170: daddu $t0, $a1, $zero // 64-bit PS2
  // 0x0032d174: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x0032d178: addiu $v1, $sp, 48
  // 0x0032d17c: ldc1 $f8, 0($a2) // FPU double
  // 0x0032d180: COP2 VU 0x4bc8426a // Vector Unit PS2
  // 0x0032d184: COP2 VU 0x4be00293 // Vector Unit PS2
  // 0x0032d188: COP2 VU 0x4b09483d // Vector Unit PS2
  // 0x0032d18c: COP2 VU 0x4b09524a // Vector Unit PS2
  // 0x0032d190: COP2 VU 0x4a6903be // Vector Unit PS2
  // 0x0032d194: COP2 VU 0x4be002ac // Vector Unit PS2
  // 0x0032d198: COP2 VU 0x4be85283 // Vector Unit PS2
  // 0x0032d19c: COP2 VU 0x4a0003bf // Vector Unit PS2
}
