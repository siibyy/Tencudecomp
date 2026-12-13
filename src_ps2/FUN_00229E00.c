// Tenchu Wrath of Heaven PS2 - FUN_00229E00 size 64
int FUN_00229E00(){
  // 0x00229e00: addiu $sp, $sp, -80
  // 0x00229e04: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00229e08: VU/COP2 0x7fb30030
  // 0x00229e0c: VU/COP2 0x7fb20020
  // 0x00229e10: VU/COP2 0x7fb10010
  // 0x00229e14: VU/COP2 0x7fb00000
  // 0x00229e18: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00229e1c: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00229e20: daddu $s2, $zero, $zero // 64-bit PS2
  // 0x00229e24: beq $zero, $zero, -> 0x00229ea4
  // 0x00229e28: nop
  // 0x00229e2c: sll $v0, $s2, 2
  // 0x00229e30: addu $v0, $v0, $s3
  // 0x00229e34: lw $s1, 192($v0)
  // 0x00229e38: beq $s1, $zero, -> 0x00229e9c
  // 0x00229e3c: nop
}
