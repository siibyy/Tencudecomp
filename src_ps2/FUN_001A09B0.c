// Tenchu Wrath of Heaven PS2 - FUN_001A09B0 size 64
int FUN_001A09B0(){
  // 0x001a09b0: addiu $sp, $sp, -48
  // 0x001a09b4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001a09b8: VU/COP2 0x7fb10010
  // 0x001a09bc: VU/COP2 0x7fb00000
  // 0x001a09c0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001a09c4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001a09c8: lw $a0, -28464($gp)
  // 0x001a09cc: jal 0x002b5e30
  // 0x001a09d0: nop
  // 0x001a09d4: sw $v0, -28464($gp)
  // 0x001a09d8: lw $a0, -28464($gp)
  // 0x001a09dc: addiu $a1, $zero, 1
  // 0x001a09e0: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001a09e4: jal 0x002b7550
  // 0x001a09e8: nop
  // 0x001a09ec: sw $v0, -28464($gp)
}
