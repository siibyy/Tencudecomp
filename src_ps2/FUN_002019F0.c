// Tenchu Wrath of Heaven PS2 - FUN_002019F0 size 64
int FUN_002019F0(){
  // 0x002019f0: addiu $sp, $sp, -80
  // 0x002019f4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002019f8: VU/COP2 0x7fb20020
  // 0x002019fc: VU/COP2 0x7fb10010
  // 0x00201a00: VU/COP2 0x7fb00000
  // 0x00201a04: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00201a08: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00201a0c: lw $v0, 1264($a0)
  // 0x00201a10: addiu $a0, $sp, 64
  // 0x00201a14: addiu $a1, $v0, 160
  // 0x00201a18: addiu $a2, $zero, 9
  // 0x00201a1c: jal 0x00269820
  // 0x00201a20: nop
  // 0x00201a24: lui $a0, 0x0020
  // 0x00201a28: addiu $a0, $a0, 6144
  // 0x00201a2c: addiu $a1, $zero, 9300
}
