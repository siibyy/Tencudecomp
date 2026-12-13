// Tenchu Wrath of Heaven PS2 - FUN_001C25D0 size 64
int FUN_001C25D0(){
  // 0x001c25d0: addiu $sp, $sp, -64
  // 0x001c25d4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001c25d8: VU/COP2 0x7fb10010
  // 0x001c25dc: VU/COP2 0x7fb00000
  // 0x001c25e0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001c25e4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001c25e8: lw $v1, -28788($gp)
  // 0x001c25ec: sll $v0, $v1, 4
  // 0x001c25f0: unknown op=0x00 raw=0x00431823
  // 0x001c25f4: sll $v0, $v1, 2
  // 0x001c25f8: addu $v0, $v1, $v0
  // 0x001c25fc: sll $v0, $v0, 13
  // 0x001c2600: addu $v0, $a1, $v0
  // 0x001c2604: addiu $v0, $v0, 32
  // 0x001c2608: sw $v0, 48($sp)
  // 0x001c260c: addiu $a0, $zero, 4
}
