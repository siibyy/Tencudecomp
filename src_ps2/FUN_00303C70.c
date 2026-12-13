// Tenchu Wrath of Heaven PS2 - FUN_00303C70 size 64
int FUN_00303C70(){
  // 0x00303c70: lui $at, 0x0176
  // 0x00303c74: lw $a0, -9968($at)
  // 0x00303c78: andi $v1, $a0, 0x1000
  // 0x00303c7c: beq $v1, $zero, -> 0x00303c98
  // 0x00303c80: nop
  // 0x00303c84: addiu $v1, $zero, 22
  // 0x00303c88: lui $at, 0x016f
  // 0x00303c8c: unknown op=0x29 raw=0xa42340c4
  // 0x00303c90: beq $zero, $zero, -> 0x00303ca0
  // 0x00303c94: nop
  // 0x00303c98: lui $at, 0x016f
  // 0x00303c9c: unknown op=0x29 raw=0xa42040c4
  // 0x00303ca0: lui $v1, 0x0010
  // 0x00303ca4: ori $v1, $v1, 0x4100
  // 0x00303ca8: unknown op=0x00 raw=0x00831824
  // 0x00303cac: beq $v1, $zero, -> 0x00303cc8
}
