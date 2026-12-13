// Tenchu Wrath of Heaven PS2 - FUN_002E5AE0 size 64
int FUN_002E5AE0(){
  // 0x002e5ae0: addiu $sp, $sp, -112
  // 0x002e5ae4: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x002e5ae8: VU/COP2 0x7fb50050
  // 0x002e5aec: VU/COP2 0x7fb40040
  // 0x002e5af0: VU/COP2 0x7fb30030
  // 0x002e5af4: VU/COP2 0x7fb20020
  // 0x002e5af8: VU/COP2 0x7fb10010
  // 0x002e5afc: VU/COP2 0x7fb00000
  // 0x002e5b00: daddu $s5, $a0, $zero // 64-bit PS2
  // 0x002e5b04: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x002e5b08: daddu $s3, $a2, $zero // 64-bit PS2
  // 0x002e5b0c: lw $v1, 4($a1)
  // 0x002e5b10: andi $s1, $v1, 0x007f
  // 0x002e5b14: addiu $s4, $s4, 8
  // 0x002e5b18: unknown op=0x0a raw=0x2a210011
  // 0x002e5b1c: bne $at, $zero, -> 0x002e5b3c
}
