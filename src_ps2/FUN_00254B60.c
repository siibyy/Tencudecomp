// Tenchu Wrath of Heaven PS2 - FUN_00254B60 size 64
int FUN_00254B60(){
  // 0x00254b60: addiu $sp, $sp, -48
  // 0x00254b64: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00254b68: VU/COP2 0x7fb10010
  // 0x00254b6c: VU/COP2 0x7fb00000
  // 0x00254b70: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00254b74: beq $zero, $zero, -> 0x00254c64
  // 0x00254b78: nop
  // 0x00254b7c: lui $a0, 0x0025
  // 0x00254b80: addiu $a0, $a0, 18704
  // 0x00254b84: addiu $a1, $zero, 7000
  // 0x00254b88: addiu $a2, $zero, 464
  // 0x00254b8c: lui $a3, 0x0047
  // 0x00254b90: addiu $a3, $a3, 2744
  // 0x00254b94: jal 0x002e37c0
  // 0x00254b98: nop
  // 0x00254b9c: daddu $s1, $v0, $zero // 64-bit PS2
}
