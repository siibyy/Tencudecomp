// Tenchu Wrath of Heaven PS2 - FUN_001BDA60 size 64
int FUN_001BDA60(){
  // 0x001bda60: addiu $sp, $sp, -32
  // 0x001bda64: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001bda68: VU/COP2 0x7fb00000
  // 0x001bda6c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001bda70: lw $a0, 320($a0)
  // 0x001bda74: beq $a0, $zero, -> 0x001bda94
  // 0x001bda78: nop
  // 0x001bda7c: jal 0x00256af0
  // 0x001bda80: nop
  // 0x001bda84: bne $v0, $zero, -> 0x001bdaac
  // 0x001bda88: nop
  // 0x001bda8c: beq $zero, $zero, -> 0x001bdb64
  // 0x001bda90: nop
  // 0x001bda94: addiu $a0, $s0, 32
  // 0x001bda98: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001bda9c: jal 0x0024ae30
}
