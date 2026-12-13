// Tenchu Wrath of Heaven PS2 - FUN_00109958 size 64
int FUN_00109958(){
  // 0x00109958: addiu $a3, $zero, 1023
  // 0x0010995c: addiu $sp, $sp, -128
  // 0x00109960: div $a2, $a3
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
  // 0x0010998c: and $v0, $v0, $v1
  // 0x00109990: beql $a3, $zero, -> 0x00109998
  // 0x00109994: break // breakpoint
}
