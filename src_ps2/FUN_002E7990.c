// Tenchu Wrath of Heaven PS2 - FUN_002E7990 size 64
int FUN_002E7990(){
  // 0x002e7990: addiu $sp, $sp, -32
  // 0x002e7994: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002e7998: VU/COP2 0x7fb00000
  // 0x002e799c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002e79a0: ori $a1, $zero, 0x8003
  // 0x002e79a4: lui $a2, 0x1000
  // 0x002e79a8: addiu $a3, $zero, 14
  // 0x002e79ac: daddu $t0, $zero, $zero // 64-bit PS2
  // 0x002e79b0: jal 0x002b5bd0
  // 0x002e79b4: nop
  // 0x002e79b8: addiu $a0, $zero, 1
  // 0x002e79bc: unknown op=0x00 raw=0x0004183c
  // 0x002e79c0: addiu $v0, $zero, 97
  // 0x002e79c4: or $v0, $v0, $v1
  // 0x002e79c8: sd $v0, 16($s0) // PS2 64-bit Store Doubleword
  // 0x002e79cc: addiu $v0, $zero, 20
}
