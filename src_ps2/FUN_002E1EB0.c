// Tenchu Wrath of Heaven PS2 - FUN_002E1EB0 size 64
int FUN_002E1EB0(){
  // 0x002e1eb0: addiu $sp, $sp, -112
  // 0x002e1eb4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002e1eb8: VU/COP2 0x7fb10010
  // 0x002e1ebc: VU/COP2 0x7fb00000
  // 0x002e1ec0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002e1ec4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002e1ec8: addiu $a0, $sp, 48
  // 0x002e1ecc: lq $t0, 0($a3) // PS2 128-bit
  // 0x002e1ed0: VU/COP2 0x7c880000
  // 0x002e1ed4: sw $zero, 80($sp)
  // 0x002e1ed8: addiu $v0, $sp, 64
  // 0x002e1edc: lq $t0, 0($a2) // PS2 128-bit
  // 0x002e1ee0: VU/COP2 0x7c480000
  // 0x002e1ee4: addiu $a1, $sp, 108
  // 0x002e1ee8: addiu $a2, $sp, 110
  // 0x002e1eec: jal 0x002e1d40
}
