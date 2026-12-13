// Tenchu Wrath of Heaven PS2 - FUN_00339930 size 64
int FUN_00339930(){
  // 0x00339930: addiu $sp, $sp, -64
  // 0x00339934: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00339938: VU/COP2 0x7fb20020
  // 0x0033993c: VU/COP2 0x7fb10010
  // 0x00339940: VU/COP2 0x7fb00000
  // 0x00339944: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00339948: addiu $s2, $zero, 1
  // 0x0033994c: unknown op=0x21 raw=0x848300a0
  // 0x00339950: beq $v1, $zero, -> 0x00339b00
  // 0x00339954: nop
  // 0x00339958: lw $a0, -28464($gp)
  // 0x0033995c: jal 0x002b5e30
  // 0x00339960: nop
  // 0x00339964: sw $v0, -28464($gp)
  // 0x00339968: lw $a0, -28464($gp)
  // 0x0033996c: daddu $a1, $s2, $zero // 64-bit PS2
}
