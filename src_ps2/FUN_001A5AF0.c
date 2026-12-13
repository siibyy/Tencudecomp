// Tenchu Wrath of Heaven PS2 - FUN_001A5AF0 size 64
int FUN_001A5AF0(){
  // 0x001a5af0: addiu $sp, $sp, -64
  // 0x001a5af4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001a5af8: VU/COP2 0x7fb20020
  // 0x001a5afc: VU/COP2 0x7fb10010
  // 0x001a5b00: VU/COP2 0x7fb00000
  // 0x001a5b04: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001a5b08: addiu $s1, $zero, 1
  // 0x001a5b0c: lw $a0, -28464($gp)
  // 0x001a5b10: jal 0x002b5e30
  // 0x001a5b14: nop
  // 0x001a5b18: sw $v0, -28464($gp)
  // 0x001a5b1c: lw $a0, -28464($gp)
  // 0x001a5b20: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x001a5b24: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001a5b28: jal 0x002b7550
  // 0x001a5b2c: nop
}
