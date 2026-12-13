// Tenchu Wrath of Heaven PS2 - FUN_001AD6E0 size 64
int FUN_001AD6E0(){
  // 0x001ad6e0: addiu $sp, $sp, -80
  // 0x001ad6e4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001ad6e8: VU/COP2 0x7fb20020
  // 0x001ad6ec: VU/COP2 0x7fb10010
  // 0x001ad6f0: VU/COP2 0x7fb00000
  // 0x001ad6f4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001ad6f8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001ad6fc: addiu $a0, $sp, 64
  // 0x001ad700: addiu $v1, $s2, 64
  // 0x001ad704: lui $v0, 0x3e4c
  // 0x001ad708: ori $v0, $v0, 0xcccd
  // 0x001ad70c: ldc1 $f8, 0($v1) // FPU double
  // 0x001ad710: COP2 VU 0x48a24800 // Vector Unit PS2
  // 0x001ad714: COP2 VU 0x4bc94218 // Vector Unit PS2
  // 0x001ad718: lwu $t0, 0($a0) // PS2 LWU
  // 0x001ad71c: daddu $s0, $zero, $zero // 64-bit PS2
}
