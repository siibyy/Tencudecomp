// Tenchu Wrath of Heaven PS2 - FUN_00301550 size 64
int FUN_00301550(){
  // 0x00301550: addiu $sp, $sp, -48
  // 0x00301554: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00301558: VU/COP2 0x7fb10010
  // 0x0030155c: VU/COP2 0x7fb00000
  // 0x00301560: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00301564: lui $at, 0x0164
  // 0x00301568: unknown op=0x25 raw=0x9423a440
  // 0x0030156c: addiu $v0, $zero, 1
  // 0x00301570: bne $v1, $v0, -> 0x003015b8
  // 0x00301574: nop
  // 0x00301578: lui $a0, 0x0030
  // 0x0030157c: addiu $a0, $a0, 5136
  // 0x00301580: addiu $a1, $zero, 7000
  // 0x00301584: addiu $a2, $zero, 608
  // 0x00301588: lui $a3, 0x0047
  // 0x0030158c: addiu $a3, $a3, 26944
}
