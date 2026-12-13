// Tenchu Wrath of Heaven PS2 - FUN_00175F70 size 64
int FUN_00175F70(){
  // 0x00175f70: addiu $sp, $sp, -32
  // 0x00175f74: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00175f78: VU/COP2 0x7fb00000
  // 0x00175f7c: lui $v0, 0xcfff
  // 0x00175f80: ori $v0, $v0, 0xffff
  // 0x00175f84: unknown op=0x00 raw=0x00828024
  // 0x00175f88: jal 0x00175a90
  // 0x00175f8c: nop
  // 0x00175f90: lw $a0, -29120($gp)
  // 0x00175f94: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x00175f98: jal 0x00175ae0
  // 0x00175f9c: nop
  // 0x00175fa0: sw $v0, -29120($gp)
  // 0x00175fa4: addiu $v0, $zero, 1
  // 0x00175fa8: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00175fac: lq $s0, 0($sp) // PS2 128-bit
}
