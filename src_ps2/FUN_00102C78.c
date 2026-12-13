// Tenchu Wrath of Heaven PS2 - FUN_00102C78 size 64
int FUN_00102C78(){
  // 0x00102c78: addiu $sp, $sp, -32
  // 0x00102c7c: addiu $a1, $zero, 1082
  // 0x00102c80: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00102c84: jal 0x00102a90
  // 0x00102c88: daddu $a0, $sp, $zero // 64-bit PS2
  // 0x00102c8c: unknown op=0x25 raw=0x97a20000
  // 0x00102c90: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00102c94: jr $ra
  // 0x00102c98: addiu $sp, $sp, 32
  // 0x00102c9c: nop
  // 0x00102ca0: addiu $sp, $sp, -304
  // 0x00102ca4: sd $s2, 176($sp) // PS2 64-bit Store Doubleword
  // 0x00102ca8: sd $ra, 288($sp) // PS2 64-bit Store Doubleword
  // 0x00102cac: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00102cb0: sd $fp, 272($sp) // PS2 64-bit Store Doubleword
  // 0x00102cb4: sd $s7, 256($sp) // PS2 64-bit Store Doubleword
}
