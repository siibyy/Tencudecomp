// Tenchu Wrath of Heaven PS2 - FUN_00161960 size 64
int FUN_00161960(){
  // 0x00161960: addiu $sp, $sp, -32
  // 0x00161964: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00161968: VU/COP2 0x7fb00000
  // 0x0016196c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00161970: jal 0x0023bf10
  // 0x00161974: nop
  // 0x00161978: beq $v0, $zero, -> 0x00161994
  // 0x0016197c: nop
  // 0x00161980: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00161984: jal 0x00160e60
  // 0x00161988: nop
  // 0x0016198c: beq $zero, $zero, -> 0x001619a0
  // 0x00161990: nop
  // 0x00161994: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00161998: jal 0x00161420
  // 0x0016199c: nop
}
