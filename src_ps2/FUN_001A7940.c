// Tenchu Wrath of Heaven PS2 - FUN_001A7940 size 64
int FUN_001A7940(){
  // 0x001a7940: addiu $sp, $sp, -64
  // 0x001a7944: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001a7948: VU/COP2 0x7fb20020
  // 0x001a794c: VU/COP2 0x7fb10010
  // 0x001a7950: VU/COP2 0x7fb00000
  // 0x001a7954: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001a7958: addiu $s1, $zero, 1
  // 0x001a795c: lw $a0, -28464($gp)
  // 0x001a7960: jal 0x002b5e30
  // 0x001a7964: nop
  // 0x001a7968: sw $v0, -28464($gp)
  // 0x001a796c: lw $a0, -28464($gp)
  // 0x001a7970: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x001a7974: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001a7978: jal 0x002b7550
  // 0x001a797c: nop
}
