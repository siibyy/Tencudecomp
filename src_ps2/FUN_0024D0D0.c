// Tenchu Wrath of Heaven PS2 - FUN_0024D0D0 size 64
int FUN_0024D0D0(){
  // 0x0024d0d0: addiu $sp, $sp, -48
  // 0x0024d0d4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0024d0d8: VU/COP2 0x7fb10010
  // 0x0024d0dc: VU/COP2 0x7fb00000
  // 0x0024d0e0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0024d0e4: lui $a0, 0x0025
  // 0x0024d0e8: addiu $a0, $a0, -12320
  // 0x0024d0ec: addiu $a1, $zero, 7000
  // 0x0024d0f0: addiu $a2, $zero, 25392
  // 0x0024d0f4: lui $a3, 0x0047
  // 0x0024d0f8: addiu $a3, $a3, 2480
  // 0x0024d0fc: jal 0x002e37c0
  // 0x0024d100: nop
  // 0x0024d104: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x0024d108: beq $s0, $zero, -> 0x0024d1e8
  // 0x0024d10c: nop
}
