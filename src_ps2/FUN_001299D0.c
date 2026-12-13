// Tenchu Wrath of Heaven PS2 - FUN_001299D0 size 64
int FUN_001299D0(){
  // 0x001299d0: addiu $sp, $sp, -80
  // 0x001299d4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001299d8: VU/COP2 0x7fb20030
  // 0x001299dc: VU/COP2 0x7fb10020
  // 0x001299e0: VU/COP2 0x7fb00010
  // 0x001299e4: unknown op=0x39 raw=0xe7b40000
  // 0x001299e8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001299ec: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001299f0: unknown op=0x11 raw=0x46006d06
  // 0x001299f4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001299f8: lui $v0, 0x3d0e
  // 0x001299fc: ori $v0, $v0, 0xfa35
  // 0x00129a00: unknown op=0x11 raw=0x44826800
  // 0x00129a04: jal 0x00129500
  // 0x00129a08: nop
  // 0x00129a0c: lui $v0, 0x41f0
}
