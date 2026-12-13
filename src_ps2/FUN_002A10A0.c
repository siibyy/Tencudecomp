// Tenchu Wrath of Heaven PS2 - FUN_002A10A0 size 64
int FUN_002A10A0(){
  // 0x002a10a0: addiu $sp, $sp, -176
  // 0x002a10a4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002a10a8: VU/COP2 0x7fb30030
  // 0x002a10ac: VU/COP2 0x7fb20020
  // 0x002a10b0: VU/COP2 0x7fb10010
  // 0x002a10b4: VU/COP2 0x7fb00000
  // 0x002a10b8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x002a10bc: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002a10c0: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x002a10c4: daddu $v1, $t0, $zero // 64-bit PS2
  // 0x002a10c8: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002a10cc: addiu $a0, $sp, 112
  // 0x002a10d0: lq $t0, 0($a3) // PS2 128-bit
  // 0x002a10d4: VU/COP2 0x7c880000
  // 0x002a10d8: addiu $v0, $sp, 128
  // 0x002a10dc: lq $t0, 0($v1) // PS2 128-bit
}
