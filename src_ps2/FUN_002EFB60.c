// Tenchu Wrath of Heaven PS2 - FUN_002EFB60 size 64
int FUN_002EFB60(){
  // 0x002efb60: addiu $sp, $sp, -64
  // 0x002efb64: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002efb68: VU/COP2 0x7fb20020
  // 0x002efb6c: VU/COP2 0x7fb10010
  // 0x002efb70: VU/COP2 0x7fb00000
  // 0x002efb74: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002efb78: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002efb7c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x002efb80: lw $a0, -28464($gp)
  // 0x002efb84: jal 0x002b5e30
  // 0x002efb88: nop
  // 0x002efb8c: sw $v0, -28464($gp)
  // 0x002efb90: lw $a0, -28464($gp)
  // 0x002efb94: addiu $a1, $zero, 1
  // 0x002efb98: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002efb9c: jal 0x002b7550
}
