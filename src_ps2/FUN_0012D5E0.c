// Tenchu Wrath of Heaven PS2 - FUN_0012D5E0 size 64
int FUN_0012D5E0(){
  // 0x0012d5e0: addiu $sp, $sp, -80
  // 0x0012d5e4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0012d5e8: VU/COP2 0x7fb30030
  // 0x0012d5ec: VU/COP2 0x7fb20020
  // 0x0012d5f0: VU/COP2 0x7fb10010
  // 0x0012d5f4: VU/COP2 0x7fb00000
  // 0x0012d5f8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0012d5fc: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0012d600: addiu $s1, $zero, 1
  // 0x0012d604: daddu $a0, $s2, $zero // 64-bit PS2
  // 0x0012d608: jal 0x0024b550
  // 0x0012d60c: nop
  // 0x0012d610: beq $v0, $zero, -> 0x0012d760
  // 0x0012d614: nop
  // 0x0012d618: unknown op=0x21 raw=0x87849004
  // 0x0012d61c: addiu $v1, $zero, 2
}
