// Tenchu Wrath of Heaven PS2 - FUN_00199BA0 size 64
int FUN_00199BA0(){
  // 0x00199ba0: addiu $sp, $sp, -64
  // 0x00199ba4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00199ba8: VU/COP2 0x7fb20020
  // 0x00199bac: VU/COP2 0x7fb10010
  // 0x00199bb0: VU/COP2 0x7fb00000
  // 0x00199bb4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00199bb8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00199bbc: lui $a0, 0x001a
  // 0x00199bc0: addiu $a0, $a0, -25536
  // 0x00199bc4: addiu $a1, $zero, 23000
  // 0x00199bc8: addiu $a2, $zero, 2032
  // 0x00199bcc: lui $a3, 0x0047
  // 0x00199bd0: addiu $a3, $a3, -3200
  // 0x00199bd4: jal 0x002e37c0
  // 0x00199bd8: nop
  // 0x00199bdc: daddu $s0, $v0, $zero // 64-bit PS2
}
