// Tenchu Wrath of Heaven PS2 - FUN_0035E7D0 size 64
int FUN_0035E7D0(){
  // 0x0035e7d0: addiu $sp, $sp, -32
  // 0x0035e7d4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0035e7d8: VU/COP2 0x7fb00000
  // 0x0035e7dc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0035e7e0: lw $v0, -28456($gp)
  // 0x0035e7e4: andi $v0, $v0, 0x0001
  // 0x0035e7e8: bne $v0, $zero, -> 0x0035e800
  // 0x0035e7ec: nop
  // 0x0035e7f0: lui $at, 0x0059
  // 0x0035e7f4: unknown op=0x20 raw=0x8022eb3a
  // 0x0035e7f8: bne $v0, $zero, -> 0x0035e814
  // 0x0035e7fc: nop
  // 0x0035e800: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0035e804: jal 0x002e3880
  // 0x0035e808: nop
  // 0x0035e80c: beq $zero, $zero, -> 0x0035e8bc
}
