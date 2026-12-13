// Tenchu Wrath of Heaven PS2 - FUN_001DBA90 size 64
int FUN_001DBA90(){
  // 0x001dba90: addiu $sp, $sp, -32
  // 0x001dba94: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001dba98: VU/COP2 0x7fb00000
  // 0x001dba9c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001dbaa0: jal 0x0012aab0
  // 0x001dbaa4: nop
  // 0x001dbaa8: bne $v0, $zero, -> 0x001dbabc
  // 0x001dbaac: nop
  // 0x001dbab0: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x001dbab4: beq $zero, $zero, -> 0x001dbb34
  // 0x001dbab8: nop
  // 0x001dbabc: lui $a0, 0x001e
  // 0x001dbac0: addiu $a0, $a0, -17584
  // 0x001dbac4: addiu $a1, $zero, 23000
  // 0x001dbac8: addiu $a2, $zero, 256
  // 0x001dbacc: lui $a3, 0x0047
}
