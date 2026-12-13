// Tenchu Wrath of Heaven PS2 - FUN_002449D0 size 64
int FUN_002449D0(){
  // 0x002449d0: addiu $sp, $sp, -32
  // 0x002449d4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002449d8: unknown op=0x0a raw=0x29010040
  // 0x002449dc: beq $at, $zero, -> 0x00244a80
  // 0x002449e0: nop
  // 0x002449e4: sll $v0, $t0, 1
  // 0x002449e8: addu $v0, $v0, $t0
  // 0x002449ec: sll $v1, $v0, 4
  // 0x002449f0: lui $t4, 0x0067
  // 0x002449f4: addiu $t4, $t4, 2036
  // 0x002449f8: addu $v0, $t4, $v1
  // 0x002449fc: lw $v0, 0($v0)
  // 0x00244a00: beq $v0, $zero, -> 0x00244a80
  // 0x00244a04: nop
  // 0x00244a08: unknown op=0x0a raw=0x29210040
  // 0x00244a0c: beq $at, $zero, -> 0x00244a80
}
