// Tenchu Wrath of Heaven PS2 - FUN_0021DF80 size 64
int FUN_0021DF80(){
  // 0x0021df80: addiu $sp, $sp, -32
  // 0x0021df84: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0021df88: VU/COP2 0x7fb00000
  // 0x0021df8c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0021df90: lw $v1, 240($a0)
  // 0x0021df94: addiu $v0, $zero, -33
  // 0x0021df98: unknown op=0x00 raw=0x00621024
  // 0x0021df9c: sw $v0, 240($a0)
  // 0x0021dfa0: unknown op=0x31 raw=0xc4800050
  // 0x0021dfa4: unknown op=0x39 raw=0xe4800048
  // 0x0021dfa8: addiu $v0, $zero, 8
  // 0x0021dfac: unknown op=0x29 raw=0xa48204c4
  // 0x0021dfb0: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0021dfb4: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0021dfb8: jal 0x0023bf20
  // 0x0021dfbc: nop
}
