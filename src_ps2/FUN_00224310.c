// Tenchu Wrath of Heaven PS2 - FUN_00224310 size 64
int FUN_00224310(){
  // 0x00224310: addiu $sp, $sp, -64
  // 0x00224314: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00224318: VU/COP2 0x7fb20020
  // 0x0022431c: VU/COP2 0x7fb10010
  // 0x00224320: VU/COP2 0x7fb00000
  // 0x00224324: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00224328: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0022432c: lui $a0, 0x0022
  // 0x00224330: addiu $a0, $a0, 16928
  // 0x00224334: addiu $a1, $zero, 20000
  // 0x00224338: addiu $a2, $zero, 176
  // 0x0022433c: lui $a3, 0x0047
  // 0x00224340: addiu $a3, $a3, 704
  // 0x00224344: jal 0x002e37c0
  // 0x00224348: nop
  // 0x0022434c: daddu $s0, $v0, $zero // 64-bit PS2
}
