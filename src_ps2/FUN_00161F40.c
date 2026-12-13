// Tenchu Wrath of Heaven PS2 - FUN_00161F40 size 64
int FUN_00161F40(){
  // 0x00161f40: addiu $sp, $sp, -32
  // 0x00161f44: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00161f48: VU/COP2 0x7fb00000
  // 0x00161f4c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00161f50: jal 0x0023bf10
  // 0x00161f54: nop
  // 0x00161f58: beq $v0, $zero, -> 0x00161f74
  // 0x00161f5c: nop
  // 0x00161f60: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00161f64: jal 0x00161bc0
  // 0x00161f68: nop
  // 0x00161f6c: beq $zero, $zero, -> 0x00161f80
  // 0x00161f70: nop
  // 0x00161f74: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00161f78: jal 0x00161db0
  // 0x00161f7c: nop
}
