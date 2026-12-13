// Tenchu Wrath of Heaven PS2 - FUN_0020C9E0 size 64
int FUN_0020C9E0(){
  // 0x0020c9e0: addiu $sp, $sp, -48
  // 0x0020c9e4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0020c9e8: VU/COP2 0x7fb10010
  // 0x0020c9ec: VU/COP2 0x7fb00000
  // 0x0020c9f0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0020c9f4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0020c9f8: lw $v1, 1224($a0)
  // 0x0020c9fc: lui $v0, 0x0001
  // 0x0020ca00: unknown op=0x00 raw=0x00621024
  // 0x0020ca04: bne $v0, $zero, -> 0x0020cbdc
  // 0x0020ca08: nop
  // 0x0020ca0c: unknown op=0x25 raw=0x962304f8
  // 0x0020ca10: addiu $v0, $zero, 1
  // 0x0020ca14: beq $v1, $v0, -> 0x0020cba0
  // 0x0020ca18: nop
  // 0x0020ca1c: beq $v1, $zero, -> 0x0020ca2c
}
