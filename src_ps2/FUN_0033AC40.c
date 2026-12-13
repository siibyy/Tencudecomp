// Tenchu Wrath of Heaven PS2 - FUN_0033AC40 size 64
int FUN_0033AC40(){
  // 0x0033ac40: addiu $sp, $sp, -96
  // 0x0033ac44: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0033ac48: VU/COP2 0x7fb30030
  // 0x0033ac4c: VU/COP2 0x7fb20020
  // 0x0033ac50: VU/COP2 0x7fb10010
  // 0x0033ac54: VU/COP2 0x7fb00000
  // 0x0033ac58: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0033ac5c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0033ac60: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0033ac64: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0033ac68: beq $zero, $zero, -> 0x0033aff4
  // 0x0033ac6c: nop
  // 0x0033ac70: sll $v1, $s0, 1
  // 0x0033ac74: addu $v1, $v1, $s2
  // 0x0033ac78: unknown op=0x21 raw=0x84640660
  // 0x0033ac7c: addiu $v1, $zero, 1
}
