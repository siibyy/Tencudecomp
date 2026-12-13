// Tenchu Wrath of Heaven PS2 - FUN_002B4590 size 64
int FUN_002B4590(){
  // 0x002b4590: sll $v1, $a0, 4
  // 0x002b4594: lui $v0, 0x0042
  // 0x002b4598: addiu $v0, $v0, 1712
  // 0x002b459c: addu $v0, $v0, $v1
  // 0x002b45a0: addu $v0, $a1, $v0
  // 0x002b45a4: unknown op=0x20 raw=0x80420000
  // 0x002b45a8: jr $ra
  // 0x002b45ac: nop
  // 0x002b45b0: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002b45b4: beq $zero, $zero, -> 0x002b45f8
  // 0x002b45b8: nop
  // 0x002b45bc: sll $a2, $a0, 4
  // 0x002b45c0: lui $v1, 0x0042
  // 0x002b45c4: addiu $v1, $v1, 1712
  // 0x002b45c8: addu $v1, $v1, $a2
  // 0x002b45cc: addu $v1, $v0, $v1
}
