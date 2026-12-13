// Tenchu Wrath of Heaven PS2 - FUN_00123238 size 64
int FUN_00123238(){
  // 0x00123238: addiu $sp, $sp, -16
  // 0x0012323c: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00123240: jal 0x0010d730
  // 0x00123244: nop
  // 0x00123248: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0012324c: jr $ra
  // 0x00123250: addiu $sp, $sp, 16
  // 0x00123254: nop
  // 0x00123258: addiu $sp, $sp, -224
  // 0x0012325c: daddu $t4, $a1, $zero // 64-bit PS2
  // 0x00123260: lui $v0, 0x7fff
  // 0x00123264: sw $a0, 84($sp)
  // 0x00123268: ori $v0, $v0, 0xffff
  // 0x0012326c: daddu $a1, $a2, $zero // 64-bit PS2
  // 0x00123270: addiu $v1, $zero, 520
  // 0x00123274: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
}
