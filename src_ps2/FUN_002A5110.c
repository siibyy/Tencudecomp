// Tenchu Wrath of Heaven PS2 - FUN_002A5110 size 64
int FUN_002A5110(){
  // 0x002a5110: addiu $sp, $sp, -160
  // 0x002a5114: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002a5118: VU/COP2 0x7fb10020
  // 0x002a511c: VU/COP2 0x7fb00010
  // 0x002a5120: unknown op=0x39 raw=0xe7b40000
  // 0x002a5124: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002a5128: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002a512c: unknown op=0x11 raw=0x46006506
  // 0x002a5130: addiu $v1, $sp, 128
  // 0x002a5134: addiu $v0, $s1, 272
  // 0x002a5138: unknown op=0x36 raw=0xd8480000
  // 0x002a513c: unknown op=0x36 raw=0xda090000
  // 0x002a5140: unknown op=0x12 raw=0x4be9426c
  // 0x002a5144: unknown op=0x3e raw=0xf8690000
  // 0x002a5148: addiu $a0, $sp, 64
  // 0x002a514c: lui $a1, 0x0164
}
