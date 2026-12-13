// Tenchu Wrath of Heaven PS2 - FUN_0028C070 size 64
int FUN_0028C070(){
  // 0x0028c070: addiu $sp, $sp, -96
  // 0x0028c074: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0028c078: VU/COP2 0x7fb40040
  // 0x0028c07c: VU/COP2 0x7fb30030
  // 0x0028c080: VU/COP2 0x7fb20020
  // 0x0028c084: VU/COP2 0x7fb10010
  // 0x0028c088: VU/COP2 0x7fb00000
  // 0x0028c08c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x0028c090: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x0028c094: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x0028c098: lui $a0, 0x0029
  // 0x0028c09c: addiu $a0, $a0, -15760
  // 0x0028c0a0: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x0028c0a4: addiu $v0, $zero, 10022
  // 0x0028c0a8: beq $s3, $v0, -> 0x0028c124
  // 0x0028c0ac: nop
}
