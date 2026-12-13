// Tenchu Wrath of Heaven PS2 - FUN_0018F5C0 size 64
int FUN_0018F5C0(){
  // 0x0018f5c0: addiu $sp, $sp, -240
  // 0x0018f5c4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0018f5c8: VU/COP2 0x7fb20020
  // 0x0018f5cc: VU/COP2 0x7fb10010
  // 0x0018f5d0: VU/COP2 0x7fb00000
  // 0x0018f5d4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0018f5d8: lw $v1, -28608($gp)
  // 0x0018f5dc: addiu $v1, $v1, 112
  // 0x0018f5e0: unknown op=0x36 raw=0xd8640000
  // 0x0018f5e4: unknown op=0x36 raw=0xd8650010
  // 0x0018f5e8: unknown op=0x36 raw=0xd8660020
  // 0x0018f5ec: unknown op=0x36 raw=0xd8670030
  // 0x0018f5f0: addiu $v1, $zero, 320
  // 0x0018f5f4: sw $v1, 208($sp)
  // 0x0018f5f8: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0018f5fc: beq $zero, $zero, -> 0x0018f83c
}
