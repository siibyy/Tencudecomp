// Tenchu Wrath of Heaven PS2 - FUN_0020D320 size 64
int FUN_0020D320(){
  // 0x0020d320: addiu $sp, $sp, -112
  // 0x0020d324: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0020d328: VU/COP2 0x7fb40040
  // 0x0020d32c: VU/COP2 0x7fb30030
  // 0x0020d330: VU/COP2 0x7fb20020
  // 0x0020d334: VU/COP2 0x7fb10010
  // 0x0020d338: VU/COP2 0x7fb00000
  // 0x0020d33c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x0020d340: daddu $s2, $zero, $zero // 64-bit PS2
  // 0x0020d344: unknown op=0x21 raw=0x87839004
  // 0x0020d348: sll $v0, $v1, 3
  // 0x0020d34c: unknown op=0x00 raw=0x00431023
  // 0x0020d350: sll $v1, $v0, 2
  // 0x0020d354: lui $v0, 0x0041
  // 0x0020d358: addiu $v0, $v0, -14048
  // 0x0020d35c: addu $s0, $v0, $v1
}
