// Tenchu Wrath of Heaven PS2 - FUN_00267770 size 64
int FUN_00267770(){
  // 0x00267770: addiu $sp, $sp, -48
  // 0x00267774: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00267778: VU/COP2 0x7fb10010
  // 0x0026777c: VU/COP2 0x7fb00000
  // 0x00267780: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00267784: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x00267788: sll $v0, $a1, 4
  // 0x0026778c: addu $v0, $v0, $a1
  // 0x00267790: sll $v1, $v0, 4
  // 0x00267794: lui $v0, 0x0187
  // 0x00267798: addiu $v0, $v0, -28264
  // 0x0026779c: addu $v0, $v0, $v1
  // 0x002677a0: lw $v0, 0($v0)
  // 0x002677a4: bne $v0, $zero, -> 0x002677cc
  // 0x002677a8: nop
  // 0x002677ac: lw $v1, 80($s1)
}
