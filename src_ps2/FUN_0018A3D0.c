// Tenchu Wrath of Heaven PS2 - FUN_0018A3D0 size 64
int FUN_0018A3D0(){
  // 0x0018a3d0: addiu $sp, $sp, -64
  // 0x0018a3d4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0018a3d8: VU/COP2 0x7fb20020
  // 0x0018a3dc: VU/COP2 0x7fb10010
  // 0x0018a3e0: VU/COP2 0x7fb00000
  // 0x0018a3e4: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0018a3e8: addiu $s1, $zero, 1
  // 0x0018a3ec: unknown op=0x21 raw=0x84830404
  // 0x0018a3f0: unknown op=0x0a raw=0x2861003d
  // 0x0018a3f4: beq $at, $zero, -> 0x0018a510
  // 0x0018a3f8: nop
  // 0x0018a3fc: lw $a0, -28464($gp)
  // 0x0018a400: jal 0x002b5e30
  // 0x0018a404: nop
  // 0x0018a408: sw $v0, -28464($gp)
  // 0x0018a40c: lw $a0, -28464($gp)
}
