// Tenchu Wrath of Heaven PS2 - FUN_00260CF0 size 64
int FUN_00260CF0(){
  // 0x00260cf0: addiu $sp, $sp, -80
  // 0x00260cf4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00260cf8: VU/COP2 0x7fb30030
  // 0x00260cfc: VU/COP2 0x7fb20020
  // 0x00260d00: VU/COP2 0x7fb10010
  // 0x00260d04: VU/COP2 0x7fb00000
  // 0x00260d08: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00260d0c: bne $a0, $zero, -> 0x00260d20
  // 0x00260d10: nop
  // 0x00260d14: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00260d18: beq $zero, $zero, -> 0x00260ddc
  // 0x00260d1c: nop
  // 0x00260d20: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00260d24: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00260d28: lw $v1, 0($a0)
  // 0x00260d2c: lui $v0, 0x7858
}
