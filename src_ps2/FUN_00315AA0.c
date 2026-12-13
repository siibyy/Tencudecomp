// Tenchu Wrath of Heaven PS2 - FUN_00315AA0 size 64
int FUN_00315AA0(){
  // 0x00315aa0: addiu $sp, $sp, -80
  // 0x00315aa4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00315aa8: VU/COP2 0x7fb30030
  // 0x00315aac: VU/COP2 0x7fb20020
  // 0x00315ab0: VU/COP2 0x7fb10010
  // 0x00315ab4: VU/COP2 0x7fb00000
  // 0x00315ab8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00315abc: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00315ac0: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x00315ac4: lui $a0, 0x0031
  // 0x00315ac8: addiu $a0, $a0, 22624
  // 0x00315acc: addiu $a1, $zero, 9150
  // 0x00315ad0: addiu $a2, $zero, 176
  // 0x00315ad4: lui $a3, 0x0047
  // 0x00315ad8: addiu $a3, $a3, 27888
  // 0x00315adc: jal 0x002e37c0
}
