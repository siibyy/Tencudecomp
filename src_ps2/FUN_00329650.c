// Tenchu Wrath of Heaven PS2 - FUN_00329650 size 64
int FUN_00329650(){
  // 0x00329650: addiu $sp, $sp, -64
  // 0x00329654: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00329658: VU/COP2 0x7fb20020
  // 0x0032965c: VU/COP2 0x7fb10010
  // 0x00329660: VU/COP2 0x7fb00000
  // 0x00329664: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00329668: lui $a0, 0x0033
  // 0x0032966c: addiu $a0, $a0, -26736
  // 0x00329670: addiu $a1, $zero, 23000
  // 0x00329674: addiu $a2, $zero, 6032
  // 0x00329678: lui $a3, 0x0047
  // 0x0032967c: addiu $a3, $a3, 28448
  // 0x00329680: jal 0x002e37c0
  // 0x00329684: nop
  // 0x00329688: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x0032968c: beq $s0, $zero, -> 0x0032976c
}
