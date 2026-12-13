// Tenchu Wrath of Heaven PS2 - FUN_00217F70 size 64
int FUN_00217F70(){
  // 0x00217f70: addiu $sp, $sp, -64
  // 0x00217f74: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00217f78: VU/COP2 0x7fb20020
  // 0x00217f7c: VU/COP2 0x7fb10010
  // 0x00217f80: VU/COP2 0x7fb00000
  // 0x00217f84: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00217f88: addiu $s0, $s2, 1744
  // 0x00217f8c: lw $v1, 1744($a0)
  // 0x00217f90: addiu $s1, $v1, 1744
  // 0x00217f94: unknown op=0x21 raw=0x848302f2
  // 0x00217f98: unknown op=0x0b raw=0x2c610007
  // 0x00217f9c: beq $at, $zero, -> 0x0021846c
  // 0x00217fa0: nop
  // 0x00217fa4: lui $a1, 0x0047
  // 0x00217fa8: addiu $a1, $a1, 368
  // 0x00217fac: sll $v1, $v1, 2
}
