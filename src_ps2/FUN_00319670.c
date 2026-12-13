// Tenchu Wrath of Heaven PS2 - FUN_00319670 size 64
int FUN_00319670(){
  // 0x00319670: addiu $sp, $sp, -80
  // 0x00319674: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00319678: VU/COP2 0x7fb30030
  // 0x0031967c: VU/COP2 0x7fb20020
  // 0x00319680: VU/COP2 0x7fb10010
  // 0x00319684: VU/COP2 0x7fb00000
  // 0x00319688: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0031968c: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00319690: addiu $v0, $zero, 10052
  // 0x00319694: beq $s0, $v0, -> 0x003196c8
  // 0x00319698: nop
  // 0x0031969c: addiu $v0, $zero, 10051
  // 0x003196a0: beq $s0, $v0, -> 0x003196c8
  // 0x003196a4: nop
  // 0x003196a8: addiu $v0, $zero, 10050
  // 0x003196ac: beq $s0, $v0, -> 0x003196c8
}
