// Tenchu Wrath of Heaven PS2 - FUN_002CBB00 size 64
int FUN_002CBB00(){
  // 0x002cbb00: addiu $sp, $sp, -4224
  // 0x002cbb04: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002cbb08: VU/COP2 0x7fb30030
  // 0x002cbb0c: VU/COP2 0x7fb20020
  // 0x002cbb10: VU/COP2 0x7fb10010
  // 0x002cbb14: VU/COP2 0x7fb00000
  // 0x002cbb18: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x002cbb1c: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x002cbb20: daddu $s2, $t0, $zero // 64-bit PS2
  // 0x002cbb24: lw $v0, 36($a0)
  // 0x002cbb28: addu $a1, $v0, $a1
  // 0x002cbb2c: addiu $a0, $sp, 80
  // 0x002cbb30: jal 0x002450f0
  // 0x002cbb34: nop
  // 0x002cbb38: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x002cbb3c: daddu $a1, $zero, $zero // 64-bit PS2
}
