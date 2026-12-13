// Tenchu Wrath of Heaven PS2 - FUN_001E1350 size 64
int FUN_001E1350(){
  // 0x001e1350: addiu $sp, $sp, -32
  // 0x001e1354: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001e1358: VU/COP2 0x7fb00000
  // 0x001e135c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001e1360: lw $a0, -28464($gp)
  // 0x001e1364: jal 0x002b5e30
  // 0x001e1368: nop
  // 0x001e136c: sw $v0, -28464($gp)
  // 0x001e1370: lw $a0, -28464($gp)
  // 0x001e1374: addiu $a1, $zero, 1
  // 0x001e1378: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001e137c: jal 0x002b7550
  // 0x001e1380: nop
  // 0x001e1384: sw $v0, -28464($gp)
  // 0x001e1388: lw $a0, -28464($gp)
  // 0x001e138c: addiu $a1, $zero, 2
}
