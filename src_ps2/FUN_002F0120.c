// Tenchu Wrath of Heaven PS2 - FUN_002F0120 size 64
int FUN_002F0120(){
  // 0x002f0120: addiu $sp, $sp, -64
  // 0x002f0124: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002f0128: VU/COP2 0x7fb20020
  // 0x002f012c: VU/COP2 0x7fb10010
  // 0x002f0130: VU/COP2 0x7fb00000
  // 0x002f0134: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002f0138: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002f013c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x002f0140: lw $a0, -28464($gp)
  // 0x002f0144: jal 0x002b5e30
  // 0x002f0148: nop
  // 0x002f014c: sw $v0, -28464($gp)
  // 0x002f0150: lw $a0, -28464($gp)
  // 0x002f0154: addiu $a1, $zero, 1
  // 0x002f0158: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002f015c: jal 0x002b7550
}
