// Tenchu Wrath of Heaven PS2 - FUN_00100210 size 64
int FUN_00100210(){
  // 0x00100210: addiu $sp, $sp, -16
  // 0x00100214: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00100218: jal 0x00127cf0
  // 0x0010021c: nop
  // 0x00100220: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00100224: unknown op=0x00 raw=0x0040102a
  // 0x00100228: unknown op=0x0e raw=0x38420001
  // 0x0010022c: jr $ra
  // 0x00100230: addiu $sp, $sp, 16
  // 0x00100234: nop
  // 0x00100238: addiu $sp, $sp, -80
  // 0x0010023c: sll $a0, $a0, 16
  // 0x00100240: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00100244: sll $a1, $a1, 16
  // 0x00100248: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010024c: sll $a2, $a2, 16
}
