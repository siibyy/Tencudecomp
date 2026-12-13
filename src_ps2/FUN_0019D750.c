// Tenchu Wrath of Heaven PS2 - FUN_0019D750 size 64
int FUN_0019D750(){
  // 0x0019d750: addiu $sp, $sp, -32
  // 0x0019d754: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0019d758: VU/COP2 0x7fb00000
  // 0x0019d75c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0019d760: lui $a0, 0x001a
  // 0x0019d764: addiu $a0, $a0, -10240
  // 0x0019d768: addiu $a1, $zero, 23000
  // 0x0019d76c: addiu $a2, $zero, 1344
  // 0x0019d770: lui $a3, 0x0047
  // 0x0019d774: addiu $a3, $a3, -3176
  // 0x0019d778: jal 0x002e37c0
  // 0x0019d77c: nop
  // 0x0019d780: beq $v0, $zero, -> 0x0019d7dc
  // 0x0019d784: nop
  // 0x0019d788: lui $v1, 0x001a
  // 0x0019d78c: addiu $v1, $v1, -9232
}
