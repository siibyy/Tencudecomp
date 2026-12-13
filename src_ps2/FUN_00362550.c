// Tenchu Wrath of Heaven PS2 - FUN_00362550 size 64
int FUN_00362550(){
  // 0x00362550: lui $at, 0x0176
  // 0x00362554: lw $a0, -9968($at)
  // 0x00362558: andi $v1, $a0, 0x0102
  // 0x0036255c: beq $v1, $zero, -> 0x00362578
  // 0x00362560: nop
  // 0x00362564: addiu $v1, $zero, 14
  // 0x00362568: lui $at, 0x016f
  // 0x0036256c: unknown op=0x29 raw=0xa42340c0
  // 0x00362570: beq $zero, $zero, -> 0x00362580
  // 0x00362574: nop
  // 0x00362578: lui $at, 0x016f
  // 0x0036257c: unknown op=0x29 raw=0xa42040c0
  // 0x00362580: andi $v1, $a0, 0x0004
  // 0x00362584: beq $v1, $zero, -> 0x003625a0
  // 0x00362588: nop
  // 0x0036258c: addiu $v1, $zero, 9
}
