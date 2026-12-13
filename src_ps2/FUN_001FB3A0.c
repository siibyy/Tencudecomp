// Tenchu Wrath of Heaven PS2 - FUN_001FB3A0 size 64
int FUN_001FB3A0(){
  // 0x001fb3a0: addiu $sp, $sp, -32
  // 0x001fb3a4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001fb3a8: VU/COP2 0x7fb00000
  // 0x001fb3ac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001fb3b0: unknown op=0x21 raw=0x848302f2
  // 0x001fb3b4: unknown op=0x0b raw=0x2c610006
  // 0x001fb3b8: beq $at, $zero, -> 0x001fb628
  // 0x001fb3bc: nop
  // 0x001fb3c0: lui $a1, 0x0047
  // 0x001fb3c4: addiu $a1, $a1, -1104
  // 0x001fb3c8: sll $v1, $v1, 2
  // 0x001fb3cc: addu $v1, $v1, $a1
  // 0x001fb3d0: lw $v1, 0($v1)
  // 0x001fb3d4: jr $v1
  // 0x001fb3d8: nop
  // 0x001fb3dc: addiu $v0, $zero, 6
}
