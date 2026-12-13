// Tenchu Wrath of Heaven PS2 - FUN_00341550 size 64
int FUN_00341550(){
  // 0x00341550: addiu $sp, $sp, -112
  // 0x00341554: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00341558: VU/COP2 0x7fb30040
  // 0x0034155c: VU/COP2 0x7fb20030
  // 0x00341560: VU/COP2 0x7fb10020
  // 0x00341564: VU/COP2 0x7fb00010
  // 0x00341568: unknown op=0x39 raw=0xe7b40000
  // 0x0034156c: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00341570: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00341574: lui $v1, 0x3f00
  // 0x00341578: unknown op=0x11 raw=0x44830800
  // 0x0034157c: unknown op=0x31 raw=0xc4800030
  // 0x00341580: unknown op=0x11 raw=0x46000d02
  // 0x00341584: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00341588: beq $zero, $zero, -> 0x00341a4c
  // 0x0034158c: nop
}
