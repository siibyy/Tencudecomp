// Tenchu Wrath of Heaven PS2 - FUN_0010DFC0 size 64
int FUN_0010DFC0(){
  // 0x0010dfc0: lui $v0, 0x0050
  // 0x0010dfc4: addiu $sp, $sp, -32
  // 0x0010dfc8: lui $v1, 0x2000
  // 0x0010dfcc: addiu $v0, $v0, -28016
  // 0x0010dfd0: andi $a0, $a0, 0xffff
  // 0x0010dfd4: or $v0, $v0, $v1
  // 0x0010dfd8: sw $a1, 4($sp)
  // 0x0010dfdc: sw $a0, 0($sp)
  // 0x0010dfe0: daddu $a1, $sp, $zero // 64-bit PS2
  // 0x0010dfe4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010dfe8: addiu $a0, $zero, 1
  // 0x0010dfec: sw $a2, 8($sp)
  // 0x0010dff0: jal 0x0010d390
  // 0x0010dff4: sw $v0, 12($sp)
  // 0x0010dff8: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x0010dffc: jr $ra
}
