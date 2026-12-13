// Tenchu Wrath of Heaven PS2 - FUN_002A54B0 size 64
int FUN_002A54B0(){
  // 0x002a54b0: addiu $sp, $sp, -32
  // 0x002a54b4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002a54b8: VU/COP2 0x7fb00000
  // 0x002a54bc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002a54c0: jal 0x00272b20
  // 0x002a54c4: nop
  // 0x002a54c8: beq $v0, $zero, -> 0x002a5510
  // 0x002a54cc: nop
  // 0x002a54d0: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x002a54d4: addiu $a1, $zero, 20
  // 0x002a54d8: jal 0x0023c280
  // 0x002a54dc: nop
  // 0x002a54e0: lui $v0, 0x0024
  // 0x002a54e4: addiu $v0, $v0, -16640
  // 0x002a54e8: sw $v0, 776($s0)
  // 0x002a54ec: sw $v0, 768($s0)
}
