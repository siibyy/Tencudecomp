// Tenchu Wrath of Heaven PS2 - FUN_002CBC40 size 64
int FUN_002CBC40(){
  // 0x002cbc40: addiu $sp, $sp, -4208
  // 0x002cbc44: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002cbc48: VU/COP2 0x7fb20020
  // 0x002cbc4c: VU/COP2 0x7fb10010
  // 0x002cbc50: VU/COP2 0x7fb00000
  // 0x002cbc54: daddu $s1, $a3, $zero // 64-bit PS2
  // 0x002cbc58: daddu $s0, $t0, $zero // 64-bit PS2
  // 0x002cbc5c: lw $v0, 36($a0)
  // 0x002cbc60: addu $a1, $v0, $a1
  // 0x002cbc64: addiu $a0, $sp, 64
  // 0x002cbc68: jal 0x002450f0
  // 0x002cbc6c: nop
  // 0x002cbc70: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x002cbc74: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002cbc78: jal 0x002e50a0
  // 0x002cbc7c: nop
}
