// Tenchu Wrath of Heaven PS2 - FUN_00234B60 size 64
int FUN_00234B60(){
  // 0x00234b60: addiu $sp, $sp, -16
  // 0x00234b64: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00234b68: lw $a0, -28844($gp)
  // 0x00234b6c: jal 0x002e3880
  // 0x00234b70: nop
  // 0x00234b74: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00234b78: addiu $sp, $sp, 16
  // 0x00234b7c: jr $ra
  // 0x00234b80: nop
  // 0x00234b84: nop
  // 0x00234b88: nop
  // 0x00234b8c: nop
  // 0x00234b90: addiu $sp, $sp, -32
  // 0x00234b94: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00234b98: VU/COP2 0x7fb00000
  // 0x00234b9c: daddu $s0, $a0, $zero // 64-bit PS2
}
