// Tenchu Wrath of Heaven PS2 - FUN_001A6490 size 64
int FUN_001A6490(){
  // 0x001a6490: addiu $sp, $sp, -32
  // 0x001a6494: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001a6498: VU/COP2 0x7fb00000
  // 0x001a649c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001a64a0: lui $a0, 0x001a
  // 0x001a64a4: addiu $a0, $a0, 26224
  // 0x001a64a8: addiu $a1, $zero, 23000
  // 0x001a64ac: addiu $a2, $zero, 64
  // 0x001a64b0: lui $a3, 0x0047
  // 0x001a64b4: addiu $a3, $a3, -2792
  // 0x001a64b8: jal 0x002e37c0
  // 0x001a64bc: nop
  // 0x001a64c0: beq $v0, $zero, -> 0x001a64f0
  // 0x001a64c4: nop
  // 0x001a64c8: lui $v1, 0x001a
  // 0x001a64cc: addiu $v1, $v1, 26512
}
