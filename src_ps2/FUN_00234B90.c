// Tenchu Wrath of Heaven PS2 - FUN_00234B90 size 64
int FUN_00234B90(){
  // 0x00234b90: addiu $sp, $sp, -32
  // 0x00234b94: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00234b98: VU/COP2 0x7fb00000
  // 0x00234b9c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00234ba0: andi $v0, $a1, 0xffff
  // 0x00234ba4: sll $v1, $v0, 2
  // 0x00234ba8: lw $v0, 1172($a0)
  // 0x00234bac: addu $v1, $v0, $v1
  // 0x00234bb0: lw $v0, 1224($a0)
  // 0x00234bb4: andi $v0, $v0, 0x8000
  // 0x00234bb8: beq $v0, $zero, -> 0x00234be8
  // 0x00234bbc: nop
  // 0x00234bc0: unknown op=0x25 raw=0x94660002
  // 0x00234bc4: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00234bc8: jal 0x0023bf20
  // 0x00234bcc: nop
}
