// Tenchu Wrath of Heaven PS2 - FUN_002414A0 size 64
int FUN_002414A0(){
  // 0x002414a0: addiu $sp, $sp, -96
  // 0x002414a4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x002414a8: VU/COP2 0x7fb40040
  // 0x002414ac: VU/COP2 0x7fb30030
  // 0x002414b0: VU/COP2 0x7fb20020
  // 0x002414b4: VU/COP2 0x7fb10010
  // 0x002414b8: VU/COP2 0x7fb00000
  // 0x002414bc: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x002414c0: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002414c4: andi $s3, $a2, 0x0003
  // 0x002414c8: unknown op=0x0a raw=0x2a610003
  // 0x002414cc: bne $at, $zero, -> 0x002414d8
  // 0x002414d0: nop
  // 0x002414d4: daddu $s3, $zero, $zero // 64-bit PS2
  // 0x002414d8: unknown op=0x25 raw=0x9643001a
  // 0x002414dc: addiu $v0, $zero, 5
}
