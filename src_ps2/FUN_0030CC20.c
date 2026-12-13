// Tenchu Wrath of Heaven PS2 - FUN_0030CC20 size 64
int FUN_0030CC20(){
  // 0x0030cc20: addiu $sp, $sp, -32
  // 0x0030cc24: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0030cc28: VU/COP2 0x7fb00000
  // 0x0030cc2c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0030cc30: lw $v0, -28456($gp)
  // 0x0030cc34: andi $v0, $v0, 0x0002
  // 0x0030cc38: beq $v0, $zero, -> 0x0030cc50
  // 0x0030cc3c: nop
  // 0x0030cc40: jal 0x002e3880
  // 0x0030cc44: nop
  // 0x0030cc48: beq $zero, $zero, -> 0x0030ccf0
  // 0x0030cc4c: nop
  // 0x0030cc50: addiu $a0, $zero, 29
  // 0x0030cc54: jal 0x0023f7d0
  // 0x0030cc58: nop
  // 0x0030cc5c: lw $a0, -27876($gp)
}
