// Tenchu Wrath of Heaven PS2 - FUN_002B45B0 size 64
int FUN_002B45B0(){
  // 0x002b45b0: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002b45b4: beq $zero, $zero, -> 0x002b45f8
  // 0x002b45b8: nop
  // 0x002b45bc: sll $a2, $a0, 4
  // 0x002b45c0: lui $v1, 0x0042
  // 0x002b45c4: addiu $v1, $v1, 1712
  // 0x002b45c8: addu $v1, $v1, $a2
  // 0x002b45cc: addu $v1, $v0, $v1
  // 0x002b45d0: unknown op=0x20 raw=0x80660000
  // 0x002b45d4: bne $a2, $a1, -> 0x002b45e4
  // 0x002b45d8: nop
  // 0x002b45dc: beq $zero, $zero, -> 0x002b460c
  // 0x002b45e0: nop
  // 0x002b45e4: nop
  // 0x002b45e8: addiu $v1, $zero, -1
  // 0x002b45ec: beq $a2, $v1, -> 0x002b4604
}
