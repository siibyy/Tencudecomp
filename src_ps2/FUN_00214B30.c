// Tenchu Wrath of Heaven PS2 - FUN_00214B30 size 64
int FUN_00214B30(){
  // 0x00214b30: addiu $sp, $sp, -32
  // 0x00214b34: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00214b38: VU/COP2 0x7fb00000
  // 0x00214b3c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00214b40: addiu $a1, $zero, 6
  // 0x00214b44: jal 0x0023c2c0
  // 0x00214b48: nop
  // 0x00214b4c: lw $v1, 372($s0)
  // 0x00214b50: lui $v0, 0x4000
  // 0x00214b54: or $v0, $v1, $v0
  // 0x00214b58: sw $v0, 372($s0)
  // 0x00214b5c: lw $v0, 788($s0)
  // 0x00214b60: andi $v0, $v0, 0x0010
  // 0x00214b64: beq $v0, $zero, -> 0x00214b78
  // 0x00214b68: nop
  // 0x00214b6c: daddu $a0, $s0, $zero // 64-bit PS2
}
