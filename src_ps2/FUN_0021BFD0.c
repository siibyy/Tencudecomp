// Tenchu Wrath of Heaven PS2 - FUN_0021BFD0 size 64
int FUN_0021BFD0(){
  // 0x0021bfd0: addiu $sp, $sp, -368
  // 0x0021bfd4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0021bfd8: VU/COP2 0x7fb20030
  // 0x0021bfdc: VU/COP2 0x7fb10020
  // 0x0021bfe0: VU/COP2 0x7fb00010
  // 0x0021bfe4: unknown op=0x39 raw=0xe7b50004
  // 0x0021bfe8: unknown op=0x39 raw=0xe7b40000
  // 0x0021bfec: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0021bff0: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0021bff4: lui $v0, 0x003b
  // 0x0021bff8: addiu $v0, $v0, -448
  // 0x0021bffc: addiu $v1, $sp, 320
  // 0x0021c000: lq $v0, 0($v0) // PS2 128-bit
  // 0x0021c004: VU/COP2 0x7c620000
  // 0x0021c008: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0021c00c: unknown op=0x31 raw=0xc4a10254
}
