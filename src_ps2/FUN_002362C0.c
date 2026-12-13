// Tenchu Wrath of Heaven PS2 - FUN_002362C0 size 64
int FUN_002362C0(){
  // 0x002362c0: addiu $sp, $sp, -32
  // 0x002362c4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002362c8: VU/COP2 0x7fb00000
  // 0x002362cc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002362d0: jal 0x00234cd0
  // 0x002362d4: nop
  // 0x002362d8: andi $v1, $v0, 0xffff
  // 0x002362dc: addiu $v0, $zero, 10003
  // 0x002362e0: bne $v1, $v0, -> 0x00236320
  // 0x002362e4: nop
  // 0x002362e8: unknown op=0x21 raw=0x860202f2
  // 0x002362ec: blez $v0, -> 0x00236320 // if <=0
  // 0x002362f0: nop
  // 0x002362f4: lw $v0, 796($s0)
  // 0x002362f8: beq $v0, $zero, -> 0x00236314
  // 0x002362fc: nop
}
