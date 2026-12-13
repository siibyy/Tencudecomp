// Tenchu Wrath of Heaven PS2 - FUN_001B5FA0 size 64
int FUN_001B5FA0(){
  // 0x001b5fa0: addiu $sp, $sp, -32
  // 0x001b5fa4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001b5fa8: VU/COP2 0x7fb00000
  // 0x001b5fac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001b5fb0: lui $a0, 0x001b
  // 0x001b5fb4: addiu $a0, $a0, 24592
  // 0x001b5fb8: addiu $a1, $zero, 23000
  // 0x001b5fbc: addiu $a2, $zero, 48
  // 0x001b5fc0: lui $a3, 0x0047
  // 0x001b5fc4: addiu $a3, $a3, -2560
  // 0x001b5fc8: jal 0x002e37c0
  // 0x001b5fcc: nop
  // 0x001b5fd0: beq $v0, $zero, -> 0x001b5ff4
  // 0x001b5fd4: nop
  // 0x001b5fd8: lui $v1, 0x001b
  // 0x001b5fdc: addiu $v1, $v1, 24704
}
