// Tenchu Wrath of Heaven PS2 - FUN_00286950 size 64
int FUN_00286950(){
  // 0x00286950: addiu $sp, $sp, -912
  // 0x00286954: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00286958: VU/COP2 0x7fb20030
  // 0x0028695c: VU/COP2 0x7fb10020
  // 0x00286960: VU/COP2 0x7fb00010
  // 0x00286964: unknown op=0x39 raw=0xe7b50004
  // 0x00286968: unknown op=0x39 raw=0xe7b40000
  // 0x0028696c: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00286970: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00286974: unknown op=0x11 raw=0x46006546
  // 0x00286978: addiu $a0, $s1, 32
  // 0x0028697c: addiu $a1, $s1, 160
  // 0x00286980: addiu $a2, $zero, 10
  // 0x00286984: jal 0x00269820
  // 0x00286988: nop
  // 0x0028698c: lw $v1, 808($s1)
}
