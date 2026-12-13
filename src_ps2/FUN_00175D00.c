// Tenchu Wrath of Heaven PS2 - FUN_00175D00 size 64
int FUN_00175D00(){
  // 0x00175d00: addiu $sp, $sp, -32
  // 0x00175d04: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00175d08: VU/COP2 0x7fb00000
  // 0x00175d0c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00175d10: lw $v1, -29212($gp)
  // 0x00175d14: beq $v1, $s0, -> 0x00175d3c
  // 0x00175d18: nop
  // 0x00175d1c: sll $v1, $s0, 6
  // 0x00175d20: lui $v0, 0x0047
  // 0x00175d24: addiu $v0, $v0, 31168
  // 0x00175d28: addu $a0, $v0, $v1
  // 0x00175d2c: addiu $a1, $zero, 4
  // 0x00175d30: jal 0x00175e20
  // 0x00175d34: nop
  // 0x00175d38: sw $s0, -29212($gp)
  // 0x00175d3c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
}
