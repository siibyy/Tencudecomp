// Tenchu Wrath of Heaven PS2 - FUN_0024E230 size 64
int FUN_0024E230(){
  // 0x0024e230: addiu $sp, $sp, -64
  // 0x0024e234: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0024e238: VU/COP2 0x7fb10010
  // 0x0024e23c: VU/COP2 0x7fb00000
  // 0x0024e240: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0024e244: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0024e248: jal 0x0024e020
  // 0x0024e24c: nop
  // 0x0024e250: bne $v0, $zero, -> 0x0024e264
  // 0x0024e254: nop
  // 0x0024e258: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0024e25c: beq $zero, $zero, -> 0x0024e30c
  // 0x0024e260: nop
  // 0x0024e264: addiu $a0, $sp, 48
  // 0x0024e268: lq $t0, 0($s0) // PS2 128-bit
  // 0x0024e26c: VU/COP2 0x7c880000
}
