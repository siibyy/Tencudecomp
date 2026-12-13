// Tenchu Wrath of Heaven PS2 - FUN_0034C340 size 64
int FUN_0034C340(){
  // 0x0034c340: addiu $sp, $sp, -96
  // 0x0034c344: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0034c348: VU/COP2 0x7fb30030
  // 0x0034c34c: VU/COP2 0x7fb20020
  // 0x0034c350: VU/COP2 0x7fb10010
  // 0x0034c354: VU/COP2 0x7fb00000
  // 0x0034c358: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0034c35c: lui $v1, 0x0001
  // 0x0034c360: ori $v1, $v1, 0x1bc0
  // 0x0034c364: addu $v1, $a0, $v1
  // 0x0034c368: sw $zero, 0($v1)
  // 0x0034c36c: ori $v1, $zero, 0xcab0
  // 0x0034c370: addu $v1, $a0, $v1
  // 0x0034c374: sw $zero, 0($v1)
  // 0x0034c378: lui $v1, 0xc5cc
  // 0x0034c37c: ori $a0, $v1, 0xb000
}
