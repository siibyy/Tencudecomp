// Tenchu Wrath of Heaven PS2 - FUN_00109958 size 64
int FUN_00109958(){
  // 0x00109958: addiu $a3, $zero, 1023
  // 0x0010995c: addiu $sp, $sp, -128
  // 0x00109960: unknown op=0x00 raw=0x00c7001a
  // 0x00109964: sd $s0, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00109968: lui $v0, 0x000f
  // 0x0010996c: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00109970: ori $v0, $v0, 0xfc00
  // 0x00109974: lui $v1, 0x0fff
  // 0x00109978: sd $s1, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0010997c: ori $v1, $v1, 0xffff
  // 0x00109980: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x00109984: addu $v0, $s0, $v0
  // 0x00109988: sd $s2, 96($sp) // PS2 64-bit Store Doubleword
  // 0x0010998c: unknown op=0x00 raw=0x00431024
  // 0x00109990: unknown op=0x14 raw=0x50e00001
  // 0x00109994: unknown op=0x00 raw=0x000001cd
}
