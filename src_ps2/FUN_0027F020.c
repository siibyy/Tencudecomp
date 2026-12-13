// Tenchu Wrath of Heaven PS2 - FUN_0027F020 size 64
int FUN_0027F020(){
  // 0x0027f020: addiu $sp, $sp, -352
  // 0x0027f024: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0027f028: VU/COP2 0x7fb20030
  // 0x0027f02c: VU/COP2 0x7fb10020
  // 0x0027f030: VU/COP2 0x7fb00010
  // 0x0027f034: unknown op=0x39 raw=0xe7b40000
  // 0x0027f038: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0027f03c: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x0027f040: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x0027f044: addiu $v0, $sp, 336
  // 0x0027f048: lq $t0, 32($a0) // PS2 128-bit
  // 0x0027f04c: VU/COP2 0x7c480000
  // 0x0027f050: lq $t0, 0($a1) // PS2 128-bit
  // 0x0027f054: VU/COP2 0x7c880020
  // 0x0027f058: unknown op=0x31 raw=0xc4810024
  // 0x0027f05c: lui $v0, 0x41f0
}
