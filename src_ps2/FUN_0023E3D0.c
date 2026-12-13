// Tenchu Wrath of Heaven PS2 - FUN_0023E3D0 size 64
int FUN_0023E3D0(){
  // 0x0023e3d0: addiu $sp, $sp, -96
  // 0x0023e3d4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0023e3d8: VU/COP2 0x7fb30030
  // 0x0023e3dc: VU/COP2 0x7fb20020
  // 0x0023e3e0: VU/COP2 0x7fb10010
  // 0x0023e3e4: VU/COP2 0x7fb00000
  // 0x0023e3e8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0023e3ec: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0023e3f0: lh $v1, -28668($gp)
  // 0x0023e3f4: slti $v0, $v1, 20
  // 0x0023e3f8: bne $v0, $zero, -> 0x0023e40c
  // 0x0023e3fc: nop
  // 0x0023e400: slti $at, $v1, 26
  // 0x0023e404: bne $at, $zero, -> 0x0023e418
  // 0x0023e408: nop
  // 0x0023e40c: daddu $v0, $zero, $zero // 64-bit PS2
}
