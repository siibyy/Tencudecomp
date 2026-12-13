// Tenchu Wrath of Heaven PS2 - FUN_00162CD0 size 64
int FUN_00162CD0(){
  // 0x00162cd0: addiu $sp, $sp, -32
  // 0x00162cd4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00162cd8: VU/COP2 0x7fb00000
  // 0x00162cdc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00162ce0: lw $v0, 816($a0)
  // 0x00162ce4: andi $v0, $v0, 0x0004
  // 0x00162ce8: bne $v0, $zero, -> 0x00162d2c
  // 0x00162cec: nop
  // 0x00162cf0: lw $v0, 820($s0)
  // 0x00162cf4: andi $v0, $v0, 0x0080
  // 0x00162cf8: beq $v0, $zero, -> 0x00162d2c
  // 0x00162cfc: nop
  // 0x00162d00: jal 0x0023eba0
  // 0x00162d04: nop
  // 0x00162d08: bne $v0, $zero, -> 0x00162d20
  // 0x00162d0c: nop
}
