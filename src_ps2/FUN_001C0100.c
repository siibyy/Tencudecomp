// Tenchu Wrath of Heaven PS2 - FUN_001C0100 size 64
int FUN_001C0100(){
  // 0x001c0100: addiu $sp, $sp, -64
  // 0x001c0104: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001c0108: VU/COP2 0x7fb20020
  // 0x001c010c: VU/COP2 0x7fb10010
  // 0x001c0110: VU/COP2 0x7fb00000
  // 0x001c0114: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001c0118: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001c011c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x001c0120: lw $a0, -28464($gp)
  // 0x001c0124: jal 0x002b5e30
  // 0x001c0128: nop
  // 0x001c012c: sw $v0, -28464($gp)
  // 0x001c0130: lw $a0, -28464($gp)
  // 0x001c0134: addiu $a1, $zero, 1
  // 0x001c0138: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001c013c: jal 0x002b7550
}
