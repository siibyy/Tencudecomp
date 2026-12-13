// Tenchu Wrath of Heaven PS2 - FUN_001A82A0 size 64
int FUN_001A82A0(){
  // 0x001a82a0: addiu $sp, $sp, -64
  // 0x001a82a4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001a82a8: VU/COP2 0x7fb20020
  // 0x001a82ac: VU/COP2 0x7fb10010
  // 0x001a82b0: VU/COP2 0x7fb00000
  // 0x001a82b4: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001a82b8: addiu $s1, $zero, 1
  // 0x001a82bc: lw $a0, -28464($gp)
  // 0x001a82c0: jal 0x002b5e30
  // 0x001a82c4: nop
  // 0x001a82c8: sw $v0, -28464($gp)
  // 0x001a82cc: lw $a0, -28464($gp)
  // 0x001a82d0: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x001a82d4: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001a82d8: jal 0x002b7550
  // 0x001a82dc: nop
}
