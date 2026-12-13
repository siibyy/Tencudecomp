// Tenchu Wrath of Heaven PS2 - FUN_002D7270 size 64
int FUN_002D7270(){
  // 0x002d7270: addiu $sp, $sp, -64
  // 0x002d7274: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002d7278: VU/COP2 0x7fb20020
  // 0x002d727c: VU/COP2 0x7fb10010
  // 0x002d7280: VU/COP2 0x7fb00000
  // 0x002d7284: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002d7288: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002d728c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x002d7290: lui $a0, 0x002d
  // 0x002d7294: addiu $a0, $a0, 29536
  // 0x002d7298: addiu $a1, $zero, 9300
  // 0x002d729c: addiu $a2, $zero, 464
  // 0x002d72a0: lui $a3, 0x0047
  // 0x002d72a4: addiu $a3, $a3, 24912
  // 0x002d72a8: jal 0x002e37c0
  // 0x002d72ac: nop
}
