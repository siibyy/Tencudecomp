// Tenchu Wrath of Heaven PS2 - FUN_001A61F0 size 64
int FUN_001A61F0(){
  // 0x001a61f0: addiu $sp, $sp, -64
  // 0x001a61f4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001a61f8: VU/COP2 0x7fb20020
  // 0x001a61fc: VU/COP2 0x7fb10010
  // 0x001a6200: VU/COP2 0x7fb00000
  // 0x001a6204: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001a6208: addiu $s1, $zero, 1
  // 0x001a620c: lw $a0, -28464($gp)
  // 0x001a6210: jal 0x002b5e30
  // 0x001a6214: nop
  // 0x001a6218: sw $v0, -28464($gp)
  // 0x001a621c: lw $a0, -28464($gp)
  // 0x001a6220: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x001a6224: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001a6228: jal 0x002b7550
  // 0x001a622c: nop
}
