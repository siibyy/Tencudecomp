// Tenchu Wrath of Heaven PS2 - FUN_0010D660 size 64
int FUN_0010D660(){
  // 0x0010d660: addiu $sp, $sp, -64
  // 0x0010d664: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0010d668: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010d66c: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010d670: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010d674: unknown op=0x10 raw=0x40116000
  // 0x0010d678: lui $v0, 0x0001
  // 0x0010d67c: unknown op=0x00 raw=0x02228824
  // 0x0010d680: beq $s1, $zero, -> 0x0010d6ac
  // 0x0010d684: lui $s2, 0x0038
  // 0x0010d688: unknown op=0x10 raw=0x42000039
  // 0x0010d68c: unknown op=0x00 raw=0x0000040f
  // 0x0010d690: unknown op=0x10 raw=0x40026000
  // 0x0010d694: lui $v1, 0x0001
  // 0x0010d698: unknown op=0x00 raw=0x00431024
  // 0x0010d69c: bne $v0, $zero, -> 0x0010d688
}
