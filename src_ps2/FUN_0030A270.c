// Tenchu Wrath of Heaven PS2 - FUN_0030A270 size 64
int FUN_0030A270(){
  // 0x0030a270: addiu $sp, $sp, -176
  // 0x0030a274: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0030a278: lh $v0, 48($a0)
  // 0x0030a27c: bne $v0, $zero, -> 0x0030a2fc
  // 0x0030a280: nop
  // 0x0030a284: lh $v1, 34($a0)
  // 0x0030a288: sll $v0, $v1, 2
  // 0x0030a28c: addu $v0, $v0, $v1
  // 0x0030a290: sll $v0, $v0, 6
