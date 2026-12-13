// Tenchu Wrath of Heaven PS2 - FUN_002426C0 size 64
int FUN_002426C0(){
  // 0x002426c0: sw $zero, 8($a0)
  // 0x002426c4: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x002426c8: beq $zero, $zero, -> 0x002426e8
  // 0x002426cc: nop
  // 0x002426d0: lui $v1, 0x40c9
  // 0x002426d4: ori $a2, $v1, 0x0fdb
  // 0x002426d8: sll $v1, $a3, 2
  // 0x002426dc: addu $v1, $v1, $a0
  // 0x002426e0: sw $a2, 16($v1)
  // 0x002426e4: addiu $a3, $a3, 1
  // 0x002426e8: unknown op=0x0a raw=0x28e3003c
  // 0x002426ec: bne $v1, $zero, -> 0x002426d0
  // 0x002426f0: nop
  // 0x002426f4: sw $a1, 4($a0)
  // 0x002426f8: jr $ra
  // 0x002426fc: nop
}
