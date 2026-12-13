// Tenchu Wrath of Heaven PS2 - FUN_00152110 size 64
int FUN_00152110(){
  // 0x00152110: addiu $sp, $sp, -64
  // 0x00152114: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00152118: VU/COP2 0x7fb10020
  // 0x0015211c: VU/COP2 0x7fb00010
  // 0x00152120: unknown op=0x39 raw=0xe7b50004
  // 0x00152124: unknown op=0x39 raw=0xe7b40000
  // 0x00152128: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0015212c: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00152130: unknown op=0x11 raw=0x46006546
  // 0x00152134: jal 0x0011e1e0
  // 0x00152138: nop
  // 0x0015213c: unknown op=0x11 raw=0x46000506
  // 0x00152140: unknown op=0x11 raw=0x4600ab06
  // 0x00152144: jal 0x0011e558
  // 0x00152148: nop
  // 0x0015214c: lui $at, 0x0039
}
