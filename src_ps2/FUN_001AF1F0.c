// Tenchu Wrath of Heaven PS2 - FUN_001AF1F0 size 64
int FUN_001AF1F0(){
  // 0x001af1f0: addiu $sp, $sp, -64
  // 0x001af1f4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001af1f8: VU/COP2 0x7fb20020
  // 0x001af1fc: VU/COP2 0x7fb10010
  // 0x001af200: VU/COP2 0x7fb00000
  // 0x001af204: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001af208: addiu $s1, $zero, 1
  // 0x001af20c: lw $a0, -28464($gp)
  // 0x001af210: jal 0x002b5e30
  // 0x001af214: nop
  // 0x001af218: sw $v0, -28464($gp)
  // 0x001af21c: lw $a0, -28464($gp)
  // 0x001af220: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x001af224: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001af228: jal 0x002b7550
  // 0x001af22c: nop
}
