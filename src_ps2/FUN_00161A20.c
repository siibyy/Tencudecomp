// Tenchu Wrath of Heaven PS2 - FUN_00161A20 size 64
int FUN_00161A20(){
  // 0x00161a20: addiu $sp, $sp, -32
  // 0x00161a24: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00161a28: VU/COP2 0x7fb00000
  // 0x00161a2c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00161a30: jal 0x001619c0
  // 0x00161a34: nop
  // 0x00161a38: bne $v0, $zero, -> 0x00161a78
  // 0x00161a3c: nop
  // 0x00161a40: lw $a0, 820($s0)
  // 0x00161a44: andi $v1, $a0, 0x0040
  // 0x00161a48: beq $v1, $zero, -> 0x00161a78
  // 0x00161a4c: nop
  // 0x00161a50: andi $v1, $a0, 0x0020
  // 0x00161a54: beq $v1, $zero, -> 0x00161a78
  // 0x00161a58: nop
  // 0x00161a5c: addiu $v0, $zero, 4
}
