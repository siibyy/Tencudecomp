// Tenchu Wrath of Heaven PS2 - FUN_00100238 size 64
int FUN_00100238(){
  // 0x00100238: addiu $sp, $sp, -80
  // 0x0010023c: sll $a0, $a0, 16
  // 0x00100240: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00100244: sll $a1, $a1, 16
  // 0x00100248: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010024c: sll $a2, $a2, 16
  // 0x00100250: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00100254: sll $a3, $a3, 16
  // 0x00100258: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0010025c: unknown op=0x00 raw=0x00042403
  // 0x00100260: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00100264: unknown op=0x00 raw=0x00058c03
  // 0x00100268: unknown op=0x00 raw=0x00069403
  // 0x0010026c: addiu $v0, $zero, 1
  // 0x00100270: beq $a0, $v0, -> 0x00100338
  // 0x00100274: unknown op=0x00 raw=0x00079c03
}
