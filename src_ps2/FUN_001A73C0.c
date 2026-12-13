// Tenchu Wrath of Heaven PS2 - FUN_001A73C0 size 64
int FUN_001A73C0(){
  // 0x001a73c0: addiu $sp, $sp, -64
  // 0x001a73c4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001a73c8: VU/COP2 0x7fb20020
  // 0x001a73cc: VU/COP2 0x7fb10010
  // 0x001a73d0: VU/COP2 0x7fb00000
  // 0x001a73d4: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001a73d8: addiu $s1, $zero, 1
  // 0x001a73dc: lw $a0, -28464($gp)
  // 0x001a73e0: jal 0x002b5e30
  // 0x001a73e4: nop
  // 0x001a73e8: sw $v0, -28464($gp)
  // 0x001a73ec: lw $a0, -28464($gp)
  // 0x001a73f0: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x001a73f4: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001a73f8: jal 0x002b7550
  // 0x001a73fc: nop
}
