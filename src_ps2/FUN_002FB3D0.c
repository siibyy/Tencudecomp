// Tenchu Wrath of Heaven PS2 - FUN_002FB3D0 size 64
int FUN_002FB3D0(){
  // 0x002fb3d0: addiu $sp, $sp, -32
  // 0x002fb3d4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002fb3d8: VU/COP2 0x7fb00000
  // 0x002fb3dc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002fb3e0: lui $at, 0x0187
  // 0x002fb3e4: unknown op=0x20 raw=0x80243136
  // 0x002fb3e8: jal 0x002d2080
  // 0x002fb3ec: nop
  // 0x002fb3f0: andi $v0, $v0, 0xffff
  // 0x002fb3f4: sll $a0, $v0, 1
  // 0x002fb3f8: jal 0x002fbb20
  // 0x002fb3fc: nop
  // 0x002fb400: lw $t0, 68($s0)
  // 0x002fb404: lw $v1, 72($s0)
  // 0x002fb408: unknown op=0x00 raw=0x00031283
  // 0x002fb40c: bgez $v1, -> 0x002fb41c
}
