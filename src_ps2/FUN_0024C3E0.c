// Tenchu Wrath of Heaven PS2 - FUN_0024C3E0 size 64
int FUN_0024C3E0(){
  // 0x0024c3e0: addiu $sp, $sp, -32
  // 0x0024c3e4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0024c3e8: VU/COP2 0x7fb00000
  // 0x0024c3ec: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0024c3f0: lui $at, 0x0050
  // 0x0024c3f4: lw $v1, 3692($at)
  // 0x0024c3f8: andi $v0, $v1, 0x2000
  // 0x0024c3fc: bne $v0, $zero, -> 0x0024c414
  // 0x0024c400: nop
  // 0x0024c404: ori $v0, $v1, 0x2000
  // 0x0024c408: lui $at, 0x0050
  // 0x0024c40c: sw $v0, 3692($at)
  // 0x0024c410: unknown op=0x29 raw=0xa7809130
  // 0x0024c414: unknown op=0x25 raw=0x97839130
  // 0x0024c418: addiu $v0, $zero, 2
  // 0x0024c41c: beq $v1, $v0, -> 0x0024c4d4
}
