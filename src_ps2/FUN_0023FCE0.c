// Tenchu Wrath of Heaven PS2 - FUN_0023FCE0 size 64
int FUN_0023FCE0(){
  // 0x0023fce0: addiu $sp, $sp, -80
  // 0x0023fce4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0023fce8: VU/COP2 0x7fb30030
  // 0x0023fcec: VU/COP2 0x7fb20020
  // 0x0023fcf0: VU/COP2 0x7fb10010
  // 0x0023fcf4: VU/COP2 0x7fb00000
  // 0x0023fcf8: addiu $v0, $zero, 100
  // 0x0023fcfc: bne $a1, $v0, -> 0x0023fd18
  // 0x0023fd00: nop
  // 0x0023fd04: lui $s1, 0x003c
  // 0x0023fd08: addiu $s1, $s1, -21888
  // 0x0023fd0c: daddu $s2, $s1, $zero // 64-bit PS2
  // 0x0023fd10: beq $zero, $zero, -> 0x0023fdb4
  // 0x0023fd14: nop
  // 0x0023fd18: addiu $v0, $zero, 200
  // 0x0023fd1c: bne $a1, $v0, -> 0x0023fd38
}
