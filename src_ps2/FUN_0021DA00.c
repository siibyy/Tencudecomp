// Tenchu Wrath of Heaven PS2 - FUN_0021DA00 size 64
int FUN_0021DA00(){
  // 0x0021da00: addiu $sp, $sp, -80
  // 0x0021da04: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0021da08: VU/COP2 0x7fb30030
  // 0x0021da0c: VU/COP2 0x7fb20020
  // 0x0021da10: VU/COP2 0x7fb10010
  // 0x0021da14: VU/COP2 0x7fb00000
  // 0x0021da18: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0021da1c: addiu $s1, $zero, -1
  // 0x0021da20: daddu $s2, $zero, $zero // 64-bit PS2
  // 0x0021da24: beq $zero, $zero, -> 0x0021daec
  // 0x0021da28: nop
  // 0x0021da2c: unknown op=0x31 raw=0xc66c0048
  // 0x0021da30: jal 0x00128b90
  // 0x0021da34: nop
  // 0x0021da38: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x0021da3c: unknown op=0x31 raw=0xc66c0050
}
