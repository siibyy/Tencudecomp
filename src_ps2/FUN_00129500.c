// Tenchu Wrath of Heaven PS2 - FUN_00129500 size 64
int FUN_00129500(){
  // 0x00129500: addiu $sp, $sp, -64
  // 0x00129504: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00129508: VU/COP2 0x7fb10020
  // 0x0012950c: VU/COP2 0x7fb00010
  // 0x00129510: unknown op=0x39 raw=0xe7b50004
  // 0x00129514: unknown op=0x39 raw=0xe7b40000
  // 0x00129518: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0012951c: unknown op=0x11 raw=0x46006546
  // 0x00129520: unknown op=0x11 raw=0x46006d06
  // 0x00129524: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00129528: daddu $a0, $a1, $zero // 64-bit PS2
  // 0x0012952c: addiu $a1, $s1, 560
  // 0x00129530: jal 0x00152070
  // 0x00129534: nop
  // 0x00129538: unknown op=0x31 raw=0xc6210124
  // 0x0012953c: unknown op=0x11 raw=0x46010081
}
