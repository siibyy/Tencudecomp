// Tenchu Wrath of Heaven PS2 - FUN_00142CB0 size 64
int FUN_00142CB0(){
  // 0x00142cb0: addiu $sp, $sp, -32
  // 0x00142cb4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00142cb8: VU/COP2 0x7fb00000
  // 0x00142cbc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00142cc0: unknown op=0x21 raw=0x848502f2
  // 0x00142cc4: addiu $v1, $zero, 2
  // 0x00142cc8: beq $a1, $v1, -> 0x00142dac
  // 0x00142ccc: nop
  // 0x00142cd0: addiu $v1, $zero, 1
  // 0x00142cd4: beq $a1, $v1, -> 0x00142d3c
  // 0x00142cd8: nop
  // 0x00142cdc: beq $a1, $zero, -> 0x00142cec
  // 0x00142ce0: nop
  // 0x00142ce4: beq $zero, $zero, -> 0x00142e44
  // 0x00142ce8: nop
  // 0x00142cec: lw $v0, 792($s0)
}
