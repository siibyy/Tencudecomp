// Tenchu Wrath of Heaven PS2 - FUN_0030E0D0 size 64
int FUN_0030E0D0(){
  // 0x0030e0d0: addiu $sp, $sp, -32
  // 0x0030e0d4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0030e0d8: VU/COP2 0x7fb00000
  // 0x0030e0dc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0030e0e0: lw $v0, -28456($gp)
  // 0x0030e0e4: andi $v0, $v0, 0x0002
  // 0x0030e0e8: beq $v0, $zero, -> 0x0030e100
  // 0x0030e0ec: nop
  // 0x0030e0f0: jal 0x002e3880
  // 0x0030e0f4: nop
  // 0x0030e0f8: beq $zero, $zero, -> 0x0030e1b4
  // 0x0030e0fc: nop
  // 0x0030e100: addiu $a0, $zero, 29
  // 0x0030e104: jal 0x0023f7d0
  // 0x0030e108: nop
  // 0x0030e10c: lw $a0, -27868($gp)
}
