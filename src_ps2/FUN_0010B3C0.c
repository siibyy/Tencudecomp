// Tenchu Wrath of Heaven PS2 - FUN_0010B3C0 size 64
int FUN_0010B3C0(){
  // 0x0010b3c0: addiu $sp, $sp, -48
  // 0x0010b3c4: addiu $v0, $zero, 1
  // 0x0010b3c8: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010b3cc: daddu $a1, $sp, $zero // 64-bit PS2
  // 0x0010b3d0: jal 0x0010b370
  // 0x0010b3d4: sw $v0, 0($sp)
  // 0x0010b3d8: ld $ra, 32($sp) // PS2 64-bit Load Doubleword
  // 0x0010b3dc: jr $ra
  // 0x0010b3e0: addiu $sp, $sp, 48
  // 0x0010b3e4: nop
  // 0x0010b3e8: lw $v0, 64($a0)
  // 0x0010b3ec: addiu $v1, $zero, 1
  // 0x0010b3f0: sd $a1, 120($v0) // PS2 64-bit Store Doubleword
  // 0x0010b3f4: jr $ra
  // 0x0010b3f8: sw $v1, 112($v0)
  // 0x0010b3fc: nop
}
