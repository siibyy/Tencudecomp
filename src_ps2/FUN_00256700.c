// Tenchu Wrath of Heaven PS2 - FUN_00256700 size 64
int FUN_00256700(){
  // 0x00256700: addiu $sp, $sp, -96
  // 0x00256704: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00256708: VU/COP2 0x7fb10010
  // 0x0025670c: VU/COP2 0x7fb00000
  // 0x00256710: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00256714: andi $v1, $a1, 0x00ff
  // 0x00256718: addiu $v0, $zero, 6
  // 0x0025671c: beq $v1, $v0, -> 0x00256918
  // 0x00256720: nop
  // 0x00256724: addiu $v0, $zero, 5
  // 0x00256728: beq $v1, $v0, -> 0x002567b4
  // 0x0025672c: nop
  // 0x00256730: addiu $v0, $zero, 4
  // 0x00256734: beq $v1, $v0, -> 0x00256780
  // 0x00256738: nop
  // 0x0025673c: beq $v1, $zero, -> 0x0025674c
}
