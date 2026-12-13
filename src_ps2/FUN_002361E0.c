// Tenchu Wrath of Heaven PS2 - FUN_002361E0 size 64
int FUN_002361E0(){
  // 0x002361e0: lw $a1, 800($a0)
  // 0x002361e4: addiu $v1, $zero, 29
  // 0x002361e8: beq $a1, $v1, -> 0x0023621c
  // 0x002361ec: nop
  // 0x002361f0: lh $v1, 88($a0)
  // 0x002361f4: addiu $v1, $v1, 1
  // 0x002361f8: sh $v1, 88($a0)
  // 0x002361fc: lh $a1, 88($a0)
  // 0x00236200: lw $v1, 808($a0)
  // 0x00236204: lh $v1, 94($v1)
  // 0x00236208: sll $v1, $v1, 3
  // 0x0023620c: slt $at, $v1, $a1 // 1 kalau rs < rt
  // 0x00236210: beq $at, $zero, -> 0x0023621c
  // 0x00236214: nop
  // 0x00236218: sh $v1, 88($a0)
  // 0x0023621c: lw $v1, 792($a0)
}
