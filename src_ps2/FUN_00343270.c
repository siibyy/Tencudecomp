// Tenchu Wrath of Heaven PS2 - FUN_00343270 size 64
int FUN_00343270(){
  // 0x00343270: addiu $sp, $sp, -48
  // 0x00343274: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00343278: VU/COP2 0x7fb10010
  // 0x0034327c: VU/COP2 0x7fb00000
  // 0x00343280: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00343284: lui $a0, 0x0034
  // 0x00343288: addiu $a0, $a0, 13232
  // 0x0034328c: addiu $a1, $zero, 23000
  // 0x00343290: addiu $a2, $zero, 224
  // 0x00343294: lui $a3, 0x0047
  // 0x00343298: addiu $a3, $a3, 28696
  // 0x0034329c: jal 0x002e37c0
  // 0x003432a0: nop
  // 0x003432a4: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x003432a8: beq $s0, $zero, -> 0x00343390
  // 0x003432ac: nop
}
