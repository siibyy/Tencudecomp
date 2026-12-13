// Tenchu Wrath of Heaven PS2 - FUN_00251D60 size 64
int FUN_00251D60(){
  // 0x00251d60: addiu $sp, $sp, -32
  // 0x00251d64: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00251d68: VU/COP2 0x7fb00000
  // 0x00251d6c: lui $a0, 0x0025
  // 0x00251d70: addiu $a0, $a0, 7360
  // 0x00251d74: addiu $a1, $zero, 7000
  // 0x00251d78: addiu $a2, $zero, 464
  // 0x00251d7c: lui $a3, 0x0047
  // 0x00251d80: addiu $a3, $a3, 2640
  // 0x00251d84: jal 0x002e37c0
  // 0x00251d88: nop
  // 0x00251d8c: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x00251d90: lui $at, 0x0183
  // 0x00251d94: lw $v1, 1792($at)
  // 0x00251d98: lui $at, 0x0041
  // 0x00251d9c: lw $v0, -8304($at)
}
