// Tenchu Wrath of Heaven PS2 - FUN_00326130 size 64
int FUN_00326130(){
  // 0x00326130: addiu $sp, $sp, -48
  // 0x00326134: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00326138: VU/COP2 0x7fb10010
  // 0x0032613c: VU/COP2 0x7fb00000
  // 0x00326140: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00326144: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00326148: lui $a0, 0x0032
  // 0x0032614c: addiu $a0, $a0, 25008
  // 0x00326150: addiu $a1, $zero, 23000
  // 0x00326154: addiu $a2, $zero, 2032
  // 0x00326158: lui $a3, 0x0047
  // 0x0032615c: addiu $a3, $a3, 28424
  // 0x00326160: jal 0x002e37c0
  // 0x00326164: nop
  // 0x00326168: beq $v0, $zero, -> 0x00326194
  // 0x0032616c: nop
}
