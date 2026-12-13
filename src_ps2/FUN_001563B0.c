// Tenchu Wrath of Heaven PS2 - FUN_001563B0 size 64
int FUN_001563B0(){
  // 0x001563b0: addiu $sp, $sp, -256
  // 0x001563b4: sd $ra, 128($sp) // PS2 64-bit Store Doubleword
  // 0x001563b8: VU/COP2 0x7fb60070
  // 0x001563bc: VU/COP2 0x7fb50060
  // 0x001563c0: VU/COP2 0x7fb40050
  // 0x001563c4: VU/COP2 0x7fb30040
  // 0x001563c8: VU/COP2 0x7fb20030
  // 0x001563cc: VU/COP2 0x7fb10020
  // 0x001563d0: VU/COP2 0x7fb00010
  // 0x001563d4: unknown op=0x39 raw=0xe7b40000
  // 0x001563d8: daddu $s6, $a0, $zero // 64-bit PS2
  // 0x001563dc: lw $a0, 192($a0)
  // 0x001563e0: lw $s0, 324($a0)
  // 0x001563e4: lw $s3, 320($a0)
  // 0x001563e8: lui $v1, 0x4080
  // 0x001563ec: sw $v1, 328($a0)
}
