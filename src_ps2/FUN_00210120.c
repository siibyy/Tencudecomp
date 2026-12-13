// Tenchu Wrath of Heaven PS2 - FUN_00210120 size 64
int FUN_00210120(){
  // 0x00210120: addiu $sp, $sp, -112
  // 0x00210124: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00210128: VU/COP2 0x7fb50050
  // 0x0021012c: VU/COP2 0x7fb40040
  // 0x00210130: VU/COP2 0x7fb30030
  // 0x00210134: VU/COP2 0x7fb20020
  // 0x00210138: VU/COP2 0x7fb10010
  // 0x0021013c: VU/COP2 0x7fb00000
  // 0x00210140: daddu $s5, $a0, $zero // 64-bit PS2
  // 0x00210144: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x00210148: daddu $s3, $a2, $zero // 64-bit PS2
  // 0x0021014c: daddu $s2, $a3, $zero // 64-bit PS2
  // 0x00210150: daddu $s1, $t0, $zero // 64-bit PS2
  // 0x00210154: daddu $s0, $t1, $zero // 64-bit PS2
  // 0x00210158: unknown op=0x21 raw=0x84830084
  // 0x0021015c: unknown op=0x0a raw=0x28620bb8
}
