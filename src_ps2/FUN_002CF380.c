// Tenchu Wrath of Heaven PS2 - FUN_002CF380 size 64
int FUN_002CF380(){
  // 0x002cf380: addiu $sp, $sp, -208
  // 0x002cf384: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002cf388: VU/COP2 0x7fb30030
  // 0x002cf38c: VU/COP2 0x7fb20020
  // 0x002cf390: VU/COP2 0x7fb10010
  // 0x002cf394: VU/COP2 0x7fb00000
  // 0x002cf398: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x002cf39c: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x002cf3a0: daddu $s1, $a3, $zero // 64-bit PS2
  // 0x002cf3a4: andi $s0, $a1, 0xffff
  // 0x002cf3a8: unknown op=0x0a raw=0x2a010018
  // 0x002cf3ac: bne $at, $zero, -> 0x002cf3c0
  // 0x002cf3b0: nop
  // 0x002cf3b4: addiu $v0, $zero, -1
  // 0x002cf3b8: beq $zero, $zero, -> 0x002cf428
  // 0x002cf3bc: nop
}
