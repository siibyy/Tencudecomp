// Tenchu Wrath of Heaven PS2 - FUN_001DB430 size 64
int FUN_001DB430(){
  // 0x001db430: addiu $sp, $sp, -32
  // 0x001db434: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001db438: VU/COP2 0x7fb00000
  // 0x001db43c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001db440: jal 0x0012aab0
  // 0x001db444: nop
  // 0x001db448: bne $v0, $zero, -> 0x001db45c
  // 0x001db44c: nop
  // 0x001db450: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x001db454: beq $zero, $zero, -> 0x001db4dc
  // 0x001db458: nop
  // 0x001db45c: lui $a0, 0x001e
  // 0x001db460: addiu $a0, $a0, -19216
  // 0x001db464: addiu $a1, $zero, 23000
  // 0x001db468: addiu $a2, $zero, 1248
  // 0x001db46c: lui $a3, 0x0047
}
