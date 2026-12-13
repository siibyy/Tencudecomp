// Tenchu Wrath of Heaven PS2 - FUN_003365D0 size 64
int FUN_003365D0(){
  // 0x003365d0: addiu $sp, $sp, -32
  // 0x003365d4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x003365d8: VU/COP2 0x7fb00000
  // 0x003365dc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x003365e0: lui $a0, 0x0033
  // 0x003365e4: addiu $a0, $a0, 26224
  // 0x003365e8: addiu $a1, $zero, 23000
  // 0x003365ec: addiu $a2, $zero, 480
  // 0x003365f0: lui $a3, 0x0047
  // 0x003365f4: addiu $a3, $a3, 28600
  // 0x003365f8: jal 0x002e37c0
  // 0x003365fc: nop
  // 0x00336600: beq $v0, $zero, -> 0x00336654
  // 0x00336604: nop
  // 0x00336608: lui $v1, 0x0033
  // 0x0033660c: addiu $v1, $v1, 27072
}
