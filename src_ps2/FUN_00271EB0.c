// Tenchu Wrath of Heaven PS2 - FUN_00271EB0 size 64
int FUN_00271EB0(){
  // 0x00271eb0: addiu $sp, $sp, -48
  // 0x00271eb4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00271eb8: VU/COP2 0x7fb00010
  // 0x00271ebc: unknown op=0x39 raw=0xe7b40000
  // 0x00271ec0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00271ec4: unknown op=0x11 raw=0x46006506
  // 0x00271ec8: unknown op=0x21 raw=0x84820344
  // 0x00271ecc: unknown op=0x0a raw=0x28410002
  // 0x00271ed0: bne $at, $zero, -> 0x00271f4c
  // 0x00271ed4: nop
  // 0x00271ed8: lw $v0, 928($s0)
  // 0x00271edc: lw $v0, 0($v0)
  // 0x00271ee0: unknown op=0x31 raw=0xc4410014
  // 0x00271ee4: unknown op=0x31 raw=0xc6000124
  // 0x00271ee8: unknown op=0x11 raw=0x46010041
  // 0x00271eec: lui $v0, 0x4049
}
