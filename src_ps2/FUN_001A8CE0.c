// Tenchu Wrath of Heaven PS2 - FUN_001A8CE0 size 64
int FUN_001A8CE0(){
  // 0x001a8ce0: addiu $sp, $sp, -32
  // 0x001a8ce4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001a8ce8: VU/COP2 0x7fb00000
  // 0x001a8cec: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001a8cf0: lui $a0, 0x001b
  // 0x001a8cf4: addiu $a0, $a0, -29280
  // 0x001a8cf8: addiu $a1, $zero, 23000
  // 0x001a8cfc: addiu $a2, $zero, 2384
  // 0x001a8d00: lui $a3, 0x0047
  // 0x001a8d04: addiu $a3, $a3, -2736
  // 0x001a8d08: jal 0x002e37c0
  // 0x001a8d0c: nop
  // 0x001a8d10: beq $v0, $zero, -> 0x001a8d84
  // 0x001a8d14: nop
  // 0x001a8d18: lui $v1, 0x001b
  // 0x001a8d1c: addiu $v1, $v1, -28832
}
