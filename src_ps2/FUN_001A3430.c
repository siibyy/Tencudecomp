// Tenchu Wrath of Heaven PS2 - FUN_001A3430 size 64
int FUN_001A3430(){
  // 0x001a3430: addiu $sp, $sp, -48
  // 0x001a3434: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001a3438: VU/COP2 0x7fb10010
  // 0x001a343c: VU/COP2 0x7fb00000
  // 0x001a3440: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001a3444: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001a3448: unknown op=0x21 raw=0x84a305d2
  // 0x001a344c: beq $v1, $zero, -> 0x001a3500
  // 0x001a3450: nop
  // 0x001a3454: addiu $a0, $zero, 6
  // 0x001a3458: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001a345c: jal 0x00240520
  // 0x001a3460: nop
  // 0x001a3464: lw $a0, -28464($gp)
  // 0x001a3468: jal 0x002b5e30
  // 0x001a346c: nop
}
