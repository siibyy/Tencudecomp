// Tenchu Wrath of Heaven PS2 - FUN_00107080 size 64
int FUN_00107080(){
  // 0x00107080: addiu $sp, $sp, -32
  // 0x00107084: addiu $v1, $zero, 320
  // 0x00107088: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010708c: addiu $t1, $zero, 1
  // 0x00107090: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00107094: daddu $s0, $t0, $zero // 64-bit PS2
  // 0x00107098: addiu $t0, $zero, 2
  // 0x0010709c: lw $v0, 2064($a0)
  // 0x001070a0: unknown op=0x00 raw=0x00435018
  // 0x001070a4: addu $v0, $t2, $a0
  // 0x001070a8: sw $t1, 1740($v0)
  // 0x001070ac: sw $t1, 432($a0)
  // 0x001070b0: lw $v0, 336($a0)
  // 0x001070b4: unknown op=0x15 raw=0x54480006
  // 0x001070b8: lw $v1, 372($a0)
  // 0x001070bc: sw $zero, 0($a1)
}
