// Tenchu Wrath of Heaven PS2 - FUN_0024D520 size 64
int FUN_0024D520(){
  // 0x0024d520: addiu $sp, $sp, -16
  // 0x0024d524: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0024d528: jal 0x0024d570
  // 0x0024d52c: nop
  // 0x0024d530: beq $v0, $zero, -> 0x0024d554
  // 0x0024d534: nop
  // 0x0024d538: lui $at, 0x0187
  // 0x0024d53c: unknown op=0x28 raw=0xa0208780
  // 0x0024d540: lui $at, 0x0187
  // 0x0024d544: unknown op=0x28 raw=0xa0208781
  // 0x0024d548: addiu $v1, $zero, -1
  // 0x0024d54c: lui $at, 0x0187
  // 0x0024d550: unknown op=0x28 raw=0xa0238782
  // 0x0024d554: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0024d558: addiu $sp, $sp, 16
  // 0x0024d55c: jr $ra
}
