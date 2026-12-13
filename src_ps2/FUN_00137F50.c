// Tenchu Wrath of Heaven PS2 - FUN_00137F50 size 64
int FUN_00137F50(){
  // 0x00137f50: addiu $sp, $sp, -32
  // 0x00137f54: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00137f58: VU/COP2 0x7fb00000
  // 0x00137f5c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00137f60: unknown op=0x21 raw=0x848502f2
  // 0x00137f64: addiu $v1, $zero, 2
  // 0x00137f68: beq $a1, $v1, -> 0x00138008
  // 0x00137f6c: nop
  // 0x00137f70: addiu $v1, $zero, 1
  // 0x00137f74: beq $a1, $v1, -> 0x00137fec
  // 0x00137f78: nop
  // 0x00137f7c: beq $a1, $zero, -> 0x00137f8c
  // 0x00137f80: nop
  // 0x00137f84: beq $zero, $zero, -> 0x0013807c
  // 0x00137f88: nop
  // 0x00137f8c: lw $v0, 792($s0)
}
