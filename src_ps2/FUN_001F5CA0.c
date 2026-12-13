// Tenchu Wrath of Heaven PS2 - FUN_001F5CA0 size 64
int FUN_001F5CA0(){
  // 0x001f5ca0: addiu $sp, $sp, -32
  // 0x001f5ca4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001f5ca8: VU/COP2 0x7fb00000
  // 0x001f5cac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001f5cb0: lw $a0, 1388($a0)
  // 0x001f5cb4: beq $a0, $zero, -> 0x001f5cc8
  // 0x001f5cb8: nop
  // 0x001f5cbc: jal 0x0028c720
  // 0x001f5cc0: nop
  // 0x001f5cc4: sw $zero, 1388($s0)
  // 0x001f5cc8: lw $a0, 796($s0)
  // 0x001f5ccc: beq $a0, $zero, -> 0x001f5ce0
  // 0x001f5cd0: nop
  // 0x001f5cd4: jal 0x0028c720
  // 0x001f5cd8: nop
  // 0x001f5cdc: sw $zero, 796($s0)
}
