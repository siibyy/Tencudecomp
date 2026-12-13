// Tenchu Wrath of Heaven PS2 - FUN_00122708 size 64
int FUN_00122708(){
  // 0x00122708: lw $v1, 16($a1)
  // 0x0012270c: lw $v0, 16($a0)
  // 0x00122710: unknown op=0x00 raw=0x00431023
  // 0x00122714: beq $v0, $zero, -> 0x00122734
  // 0x00122718: sll $v1, $v1, 2
  // 0x0012271c: jr $ra
  // 0x00122720: nop
  // 0x00122724: addiu $v1, $zero, 1
  // 0x00122728: addiu $v0, $zero, -1
  // 0x0012272c: jr $ra
  // 0x00122730: unknown op=0x00 raw=0x0064100a
  // 0x00122734: addiu $a3, $a0, 20
  // 0x00122738: addiu $v0, $a1, 20
  // 0x0012273c: addu $a2, $a3, $v1
  // 0x00122740: addu $v1, $v0, $v1
  // 0x00122744: addiu $a2, $a2, -4
}
