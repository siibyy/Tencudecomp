// Tenchu Wrath of Heaven PS2 - FUN_0015DF00 size 64
int FUN_0015DF00(){
  // 0x0015df00: addiu $sp, $sp, -32
  // 0x0015df04: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0015df08: VU/COP2 0x7fb00000
  // 0x0015df0c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0015df10: unknown op=0x20 raw=0x8084055b
  // 0x0015df14: addiu $v1, $zero, 1
  // 0x0015df18: beq $a0, $v1, -> 0x0015df78
  // 0x0015df1c: nop
  // 0x0015df20: beq $a0, $zero, -> 0x0015df28
  // 0x0015df24: nop
  // 0x0015df28: lw $v1, 792($s0)
  // 0x0015df2c: andi $v1, $v1, 0x0100
  // 0x0015df30: beq $v1, $zero, -> 0x0015df8c
  // 0x0015df34: nop
  // 0x0015df38: lw $v1, -28756($gp)
  // 0x0015df3c: lui $v0, 0x0800
}
