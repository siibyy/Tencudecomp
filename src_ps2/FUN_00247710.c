// Tenchu Wrath of Heaven PS2 - FUN_00247710 size 64
int FUN_00247710(){
  // 0x00247710: addiu $sp, $sp, -16
  // 0x00247714: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00247718: jal 0x002476b0
  // 0x0024771c: nop
  // 0x00247720: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00247724: addiu $sp, $sp, 16
  // 0x00247728: jr $ra
  // 0x0024772c: nop
  // 0x00247730: addiu $sp, $sp, -32
  // 0x00247734: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00247738: VU/COP2 0x7fb00000
  // 0x0024773c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00247740: lw $v1, -28328($gp)
  // 0x00247744: addiu $v0, $zero, 50
  // 0x00247748: beq $v1, $v0, -> 0x002477f8
  // 0x0024774c: nop
}
