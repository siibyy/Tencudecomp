// Tenchu Wrath of Heaven PS2 - FUN_0011E870 size 64
int FUN_0011E870(){
  // 0x0011e870: addiu $sp, $sp, -16
  // 0x0011e874: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0011e878: jal 0x00123130
  // 0x0011e87c: addiu $a0, $zero, 6
  // 0x0011e880: jal 0x001001c8
  // 0x0011e884: addiu $a0, $zero, 1
  // 0x0011e888: beq $zero, $zero, -> 0x0011e878
  // 0x0011e88c: nop
  // 0x0011e890: bgez $a0, -> 0x0011e89c
  // 0x0011e894: daddu $v0, $a0, $zero // 64-bit PS2
  // 0x0011e898: unknown op=0x00 raw=0x00021023
  // 0x0011e89c: jr $ra
  // 0x0011e8a0: nop
  // 0x0011e8a4: nop
  // 0x0011e8a8: addiu $sp, $sp, -16
  // 0x0011e8ac: daddu $a1, $zero, $zero // 64-bit PS2
}
