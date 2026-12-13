// Tenchu Wrath of Heaven PS2 - FUN_00210B00 size 64
int FUN_00210B00(){
  // 0x00210b00: addiu $sp, $sp, -32
  // 0x00210b04: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00210b08: VU/COP2 0x7fb00000
  // 0x00210b0c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00210b10: addiu $a1, $zero, 6
  // 0x00210b14: jal 0x0023c2c0
  // 0x00210b18: nop
  // 0x00210b1c: addiu $v0, $zero, 4096
  // 0x00210b20: sw $v0, 792($s0)
  // 0x00210b24: sw $zero, 760($s0)
  // 0x00210b28: lw $v1, 372($s0)
  // 0x00210b2c: lui $v0, 0x4000
  // 0x00210b30: or $v0, $v1, $v0
  // 0x00210b34: sw $v0, 372($s0)
  // 0x00210b38: lw $v0, 788($s0)
  // 0x00210b3c: andi $v0, $v0, 0x0010
}
