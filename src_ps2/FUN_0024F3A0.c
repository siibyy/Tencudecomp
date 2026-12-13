// Tenchu Wrath of Heaven PS2 - FUN_0024F3A0 size 64
int FUN_0024F3A0(){
  // 0x0024f3a0: addiu $sp, $sp, -32
  // 0x0024f3a4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0024f3a8: VU/COP2 0x7fb00000
  // 0x0024f3ac: lw $v0, -28328($gp)
  // 0x0024f3b0: unknown op=0x0b raw=0x2c410006
  // 0x0024f3b4: beq $at, $zero, -> 0x0024f6b8
  // 0x0024f3b8: nop
  // 0x0024f3bc: lui $v1, 0x0047
  // 0x0024f3c0: addiu $v1, $v1, 2528
  // 0x0024f3c4: sll $v0, $v0, 2
  // 0x0024f3c8: addu $v0, $v0, $v1
  // 0x0024f3cc: lw $v0, 0($v0)
  // 0x0024f3d0: jr $v0
  // 0x0024f3d4: nop
  // 0x0024f3d8: addiu $a0, $zero, 3
  // 0x0024f3dc: lui $a1, 0x0040
}
