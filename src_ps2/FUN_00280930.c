// Tenchu Wrath of Heaven PS2 - FUN_00280930 size 64
int FUN_00280930(){
  // 0x00280930: addiu $sp, $sp, -192
  // 0x00280934: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00280938: VU/COP2 0x7fb10020
  // 0x0028093c: VU/COP2 0x7fb00010
  // 0x00280940: unknown op=0x39 raw=0xe7b50004
  // 0x00280944: unknown op=0x39 raw=0xe7b40000
  // 0x00280948: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0028094c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x00280950: sw $zero, 0($a2)
  // 0x00280954: addiu $v0, $sp, 128
  // 0x00280958: lq $t0, 0($a0) // PS2 128-bit
  // 0x0028095c: VU/COP2 0x7c480000
  // 0x00280960: daddu $a0, $v0, $zero // 64-bit PS2
  // 0x00280964: addiu $a1, $sp, 64
  // 0x00280968: daddu $a2, $a3, $zero // 64-bit PS2
  // 0x0028096c: jal 0x00248650
}
