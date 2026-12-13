// Tenchu Wrath of Heaven PS2 - FUN_00333380 size 64
int FUN_00333380(){
  // 0x00333380: addiu $sp, $sp, -64
  // 0x00333384: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00333388: VU/COP2 0x7fb20020
  // 0x0033338c: VU/COP2 0x7fb10010
  // 0x00333390: VU/COP2 0x7fb00000
  // 0x00333394: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00333398: addiu $s1, $zero, 1
  // 0x0033339c: lw $a0, -28464($gp)
  // 0x003333a0: jal 0x002b5e30
  // 0x003333a4: nop
  // 0x003333a8: sw $v0, -28464($gp)
  // 0x003333ac: lw $a0, -28464($gp)
  // 0x003333b0: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x003333b4: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x003333b8: jal 0x002b7550
  // 0x003333bc: nop
}
