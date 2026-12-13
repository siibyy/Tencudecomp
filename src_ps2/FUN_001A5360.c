// Tenchu Wrath of Heaven PS2 - FUN_001A5360 size 64
int FUN_001A5360(){
  // 0x001a5360: addiu $sp, $sp, -64
  // 0x001a5364: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001a5368: VU/COP2 0x7fb20020
  // 0x001a536c: VU/COP2 0x7fb10010
  // 0x001a5370: VU/COP2 0x7fb00000
  // 0x001a5374: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001a5378: addiu $s1, $zero, 1
  // 0x001a537c: lw $a0, -28464($gp)
  // 0x001a5380: jal 0x002b5e30
  // 0x001a5384: nop
  // 0x001a5388: sw $v0, -28464($gp)
  // 0x001a538c: lw $a0, -28464($gp)
  // 0x001a5390: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x001a5394: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001a5398: jal 0x002b7550
  // 0x001a539c: nop
}
