// Tenchu Wrath of Heaven PS2 - FUN_002CBD50 size 64
int FUN_002CBD50(){
  // 0x002cbd50: addiu $sp, $sp, -4208
  // 0x002cbd54: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002cbd58: VU/COP2 0x7fb20020
  // 0x002cbd5c: VU/COP2 0x7fb10010
  // 0x002cbd60: VU/COP2 0x7fb00000
  // 0x002cbd64: daddu $s1, $a3, $zero // 64-bit PS2
  // 0x002cbd68: daddu $s0, $t0, $zero // 64-bit PS2
  // 0x002cbd6c: daddu $s2, $t1, $zero // 64-bit PS2
  // 0x002cbd70: lw $v0, 36($a0)
  // 0x002cbd74: addu $a1, $v0, $a1
  // 0x002cbd78: addiu $a0, $sp, 64
  // 0x002cbd7c: jal 0x002450f0
  // 0x002cbd80: nop
  // 0x002cbd84: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x002cbd88: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002cbd8c: jal 0x002e50a0
}
