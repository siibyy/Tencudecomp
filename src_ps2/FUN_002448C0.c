// Tenchu Wrath of Heaven PS2 - FUN_002448C0 size 64
int FUN_002448C0(){
  // 0x002448c0: addiu $sp, $sp, -32
  // 0x002448c4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002448c8: unknown op=0x0a raw=0x29010040
  // 0x002448cc: beq $at, $zero, -> 0x00244970
  // 0x002448d0: nop
  // 0x002448d4: sll $v0, $t0, 1
  // 0x002448d8: addu $v0, $v0, $t0
  // 0x002448dc: sll $v1, $v0, 4
  // 0x002448e0: lui $t4, 0x0067
  // 0x002448e4: addiu $t4, $t4, 2036
  // 0x002448e8: addu $v0, $t4, $v1
  // 0x002448ec: lw $v0, 0($v0)
  // 0x002448f0: beq $v0, $zero, -> 0x00244970
  // 0x002448f4: nop
  // 0x002448f8: unknown op=0x0a raw=0x29210040
  // 0x002448fc: beq $at, $zero, -> 0x00244970
}
