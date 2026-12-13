// Tenchu Wrath of Heaven PS2 - FUN_002C0120 size 64
int FUN_002C0120(){
  // 0x002c0120: addiu $sp, $sp, -112
  // 0x002c0124: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002c0128: VU/COP2 0x7fb10010
  // 0x002c012c: VU/COP2 0x7fb00000
  // 0x002c0130: lw $a0, -28464($gp)
  // 0x002c0134: lw $v0, -28644($gp)
  // 0x002c0138: sll $v1, $v0, 24
  // 0x002c013c: lui $v0, 0x0080
  // 0x002c0140: ori $v0, $v0, 0x8080
  // 0x002c0144: or $v0, $v1, $v0
  // 0x002c0148: sw $v0, 88($sp)
  // 0x002c014c: addiu $v0, $zero, 64
  // 0x002c0150: sw $v0, 92($sp)
  // 0x002c0154: jal 0x002b5e30
  // 0x002c0158: nop
  // 0x002c015c: daddu $s1, $v0, $zero // 64-bit PS2
}
