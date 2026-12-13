// Tenchu Wrath of Heaven PS2 - FUN_003011F0 size 64
int FUN_003011F0(){
  // 0x003011f0: addiu $sp, $sp, -48
  // 0x003011f4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x003011f8: VU/COP2 0x7fb10010
  // 0x003011fc: VU/COP2 0x7fb00000
  // 0x00301200: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00301204: lui $a0, 0x0030
  // 0x00301208: addiu $a0, $a0, 3888
  // 0x0030120c: addiu $a1, $zero, 7000
  // 0x00301210: addiu $a2, $zero, 608
  // 0x00301214: lui $a3, 0x0047
  // 0x00301218: addiu $a3, $a3, 26936
  // 0x0030121c: jal 0x002e37c0
  // 0x00301220: nop
  // 0x00301224: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x00301228: beq $s0, $zero, -> 0x003012a4
  // 0x0030122c: nop
}
