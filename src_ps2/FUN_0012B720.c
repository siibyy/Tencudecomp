// Tenchu Wrath of Heaven PS2 - FUN_0012B720 size 64
int FUN_0012B720(){
  // 0x0012b720: addiu $sp, $sp, -32
  // 0x0012b724: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0012b728: daddu $t0, $a3, $zero // 64-bit PS2
  // 0x0012b72c: lui $v0, 0x0038
  // 0x0012b730: addiu $v0, $v0, -6880
  // 0x0012b734: addiu $a3, $sp, 16
  // 0x0012b738: lq $v0, 0($v0) // PS2 128-bit
  // 0x0012b73c: VU/COP2 0x7ce20000
  // 0x0012b740: jal 0x0012b540
  // 0x0012b744: nop
  // 0x0012b748: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0012b74c: addiu $sp, $sp, 32
  // 0x0012b750: jr $ra
  // 0x0012b754: nop
  // 0x0012b758: nop
  // 0x0012b75c: nop
}
