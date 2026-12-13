// Tenchu Wrath of Heaven PS2 - FUN_00134AB0 size 64
int FUN_00134AB0(){
  // 0x00134ab0: addiu $sp, $sp, -64
  // 0x00134ab4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00134ab8: VU/COP2 0x7fb10010
  // 0x00134abc: VU/COP2 0x7fb00000
  // 0x00134ac0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00134ac4: lui $v0, 0x0038
  // 0x00134ac8: addiu $v0, $v0, -5456
  // 0x00134acc: addiu $v1, $sp, 48
  // 0x00134ad0: lq $v0, 0($v0) // PS2 128-bit
  // 0x00134ad4: VU/COP2 0x7c620000
  // 0x00134ad8: lui $a0, 0x0013
  // 0x00134adc: addiu $a0, $a0, 18768
  // 0x00134ae0: addiu $a1, $zero, 9300
  // 0x00134ae4: addiu $a2, $zero, 208
  // 0x00134ae8: lui $a3, 0x0047
  // 0x00134aec: addiu $a3, $a3, -6160
}
