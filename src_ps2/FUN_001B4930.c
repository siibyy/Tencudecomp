// Tenchu Wrath of Heaven PS2 - FUN_001B4930 size 64
int FUN_001B4930(){
  // 0x001b4930: addiu $sp, $sp, -160
  // 0x001b4934: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001b4938: VU/COP2 0x7fb20020
  // 0x001b493c: VU/COP2 0x7fb10010
  // 0x001b4940: VU/COP2 0x7fb00000
  // 0x001b4944: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001b4948: addiu $s2, $zero, 1
  // 0x001b494c: lw $a0, -28464($gp)
  // 0x001b4950: jal 0x002b5e30
  // 0x001b4954: nop
  // 0x001b4958: sw $v0, -28464($gp)
  // 0x001b495c: lw $a0, -28464($gp)
  // 0x001b4960: daddu $a1, $s2, $zero // 64-bit PS2
  // 0x001b4964: daddu $a2, $a1, $zero // 64-bit PS2
  // 0x001b4968: jal 0x002b7550
  // 0x001b496c: nop
}
