// Tenchu Wrath of Heaven PS2 - FUN_002B4940 size 64
int FUN_002B4940(){
  // 0x002b4940: addiu $sp, $sp, -64
  // 0x002b4944: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002b4948: VU/COP2 0x7fb20020
  // 0x002b494c: VU/COP2 0x7fb10010
  // 0x002b4950: VU/COP2 0x7fb00000
  // 0x002b4954: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002b4958: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002b495c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x002b4960: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x002b4964: jal 0x002b4e70
  // 0x002b4968: nop
  // 0x002b496c: sw $v0, 0($s0)
  // 0x002b4970: daddu $a0, $s2, $zero // 64-bit PS2
  // 0x002b4974: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x002b4978: daddu $a2, $v0, $zero // 64-bit PS2
  // 0x002b497c: daddu $a3, $zero, $zero // 64-bit PS2
}
