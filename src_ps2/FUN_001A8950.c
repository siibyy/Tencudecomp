// Tenchu Wrath of Heaven PS2 - FUN_001A8950 size 64
int FUN_001A8950(){
  // 0x001a8950: addiu $sp, $sp, -64
  // 0x001a8954: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001a8958: VU/COP2 0x7fb20020
  // 0x001a895c: VU/COP2 0x7fb10010
  // 0x001a8960: VU/COP2 0x7fb00000
  // 0x001a8964: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001a8968: addiu $s1, $zero, 1
  // 0x001a896c: lw $a0, -28464($gp)
  // 0x001a8970: jal 0x002b5e30
  // 0x001a8974: nop
  // 0x001a8978: sw $v0, -28464($gp)
  // 0x001a897c: lw $a0, -28464($gp)
  // 0x001a8980: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x001a8984: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001a8988: jal 0x002b7550
  // 0x001a898c: nop
}
