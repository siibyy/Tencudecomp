// Tenchu Wrath of Heaven PS2 - FUN_00197830 size 64
int FUN_00197830(){
  // 0x00197830: addiu $sp, $sp, -48
  // 0x00197834: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00197838: VU/COP2 0x7fb10010
  // 0x0019783c: VU/COP2 0x7fb00000
  // 0x00197840: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00197844: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00197848: lui $a0, 0x0019
  // 0x0019784c: addiu $a0, $a0, 30912
  // 0x00197850: addiu $a1, $zero, 7000
  // 0x00197854: addiu $a2, $zero, 464
  // 0x00197858: lui $a3, 0x0047
  // 0x0019785c: addiu $a3, $a3, -3256
  // 0x00197860: jal 0x002e37c0
  // 0x00197864: nop
  // 0x00197868: beq $v0, $zero, -> 0x001978a0
  // 0x0019786c: nop
}
