// Tenchu Wrath of Heaven PS2 - FUN_0031AA20 size 64
int FUN_0031AA20(){
  // 0x0031aa20: addiu $sp, $sp, -48
  // 0x0031aa24: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0031aa28: VU/COP2 0x7fb10010
  // 0x0031aa2c: VU/COP2 0x7fb00000
  // 0x0031aa30: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0031aa34: addiu $a2, $zero, 1
  // 0x0031aa38: lui $a0, 0x0032
  // 0x0031aa3c: addiu $a0, $a0, -21856
  // 0x0031aa40: daddu $a1, $a0, $zero // 64-bit PS2
  // 0x0031aa44: jal 0x0028ae70
  // 0x0031aa48: nop
  // 0x0031aa4c: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x0031aa50: beq $s0, $zero, -> 0x0031aa7c
  // 0x0031aa54: nop
  // 0x0031aa58: sw $s1, 672($s0)
  // 0x0031aa5c: daddu $a0, $s0, $zero // 64-bit PS2
}
