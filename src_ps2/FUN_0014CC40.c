// Tenchu Wrath of Heaven PS2 - FUN_0014CC40 size 64
int FUN_0014CC40(){
  // 0x0014cc40: addiu $sp, $sp, -80
  // 0x0014cc44: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0014cc48: VU/COP2 0x7fb20030
  // 0x0014cc4c: VU/COP2 0x7fb10020
  // 0x0014cc50: VU/COP2 0x7fb00010
  // 0x0014cc54: unknown op=0x39 raw=0xe7b40000
  // 0x0014cc58: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0014cc5c: addiu $s0, $s2, 1744
  // 0x0014cc60: unknown op=0x21 raw=0x848202f2
  // 0x0014cc64: unknown op=0x0b raw=0x2c410006
  // 0x0014cc68: beq $at, $zero, -> 0x0014cf78
  // 0x0014cc6c: nop
  // 0x0014cc70: lui $v1, 0x0047
  // 0x0014cc74: addiu $v1, $v1, -5552
  // 0x0014cc78: sll $v0, $v0, 2
  // 0x0014cc7c: addu $v0, $v0, $v1
}
