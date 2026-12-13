// Tenchu Wrath of Heaven PS2 - FUN_00216700 size 64
int FUN_00216700(){
  // 0x00216700: addiu $sp, $sp, -64
  // 0x00216704: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00216708: VU/COP2 0x7fb00000
  // 0x0021670c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00216710: unknown op=0x21 raw=0x848502f4
  // 0x00216714: addiu $v1, $zero, 100
  // 0x00216718: beq $a1, $v1, -> 0x00216df8
  // 0x0021671c: nop
  // 0x00216720: addiu $v1, $zero, 7
  // 0x00216724: beq $a1, $v1, -> 0x00216d58
  // 0x00216728: nop
  // 0x0021672c: addiu $v1, $zero, 6
  // 0x00216730: beq $a1, $v1, -> 0x00216cf0
  // 0x00216734: nop
  // 0x00216738: addiu $v1, $zero, 5
  // 0x0021673c: beq $a1, $v1, -> 0x00216cac
}
