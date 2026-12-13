// Tenchu Wrath of Heaven PS2 - FUN_00201EF0 size 64
int FUN_00201EF0(){
  // 0x00201ef0: addiu $sp, $sp, -32
  // 0x00201ef4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00201ef8: VU/COP2 0x7fb00000
  // 0x00201efc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00201f00: lw $v1, 820($a0)
  // 0x00201f04: andi $v0, $v1, 0x0080
  // 0x00201f08: beq $v0, $zero, -> 0x00201f28
  // 0x00201f0c: nop
  // 0x00201f10: addiu $a1, $zero, 60
  // 0x00201f14: jal 0x0023c280
  // 0x00201f18: nop
  // 0x00201f1c: addiu $v0, $zero, 1
  // 0x00201f20: beq $zero, $zero, -> 0x00201f60
  // 0x00201f24: nop
  // 0x00201f28: andi $v0, $v1, 0x0020
  // 0x00201f2c: beq $v0, $zero, -> 0x00201f50
}
