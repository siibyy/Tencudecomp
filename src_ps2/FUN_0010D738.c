// Tenchu Wrath of Heaven PS2 - FUN_0010D738 size 64
int FUN_0010D738(){
  // 0x0010d738: addiu $sp, $sp, -16
  // 0x0010d73c: addiu $v0, $zero, 1
  // 0x0010d740: bne $a0, $v0, -> 0x0010d750
  // 0x0010d744: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010d748: jal 0x00116210
  // 0x0010d74c: daddu $a0, $a1, $zero // 64-bit PS2
  // 0x0010d750: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0010d754: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0010d758: jr $ra
  // 0x0010d75c: addiu $sp, $sp, 16
  // 0x0010d760: addiu $sp, $sp, -16
  // 0x0010d764: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010d768: jal 0x0011fdd0
  // 0x0010d76c: nop
  // 0x0010d770: addiu $v1, $zero, 5
  // 0x0010d774: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
}
