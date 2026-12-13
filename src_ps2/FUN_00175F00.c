// Tenchu Wrath of Heaven PS2 - FUN_00175F00 size 64
int FUN_00175F00(){
  // 0x00175f00: addiu $sp, $sp, -32
  // 0x00175f04: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00175f08: VU/COP2 0x7fb00000
  // 0x00175f0c: lui $v0, 0xcfff
  // 0x00175f10: ori $v0, $v0, 0xffff
  // 0x00175f14: unknown op=0x00 raw=0x00828024
  // 0x00175f18: andi $v0, $s0, 0x000f
  // 0x00175f1c: beq $v0, $zero, -> 0x00175f28
  // 0x00175f20: nop
  // 0x00175f24: unknown op=0x00 raw=0x0000000d
  // 0x00175f28: jal 0x00175a50
  // 0x00175f2c: nop
  // 0x00175f30: lw $a0, -29152($gp)
  // 0x00175f34: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x00175f38: jal 0x00175ae0
  // 0x00175f3c: nop
}
