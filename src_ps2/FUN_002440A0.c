// Tenchu Wrath of Heaven PS2 - FUN_002440A0 size 64
int FUN_002440A0(){
  // 0x002440a0: addiu $a1, $zero, 48
  // 0x002440a4: beq $zero, $zero, -> 0x002440cc
  // 0x002440a8: nop
  // 0x002440ac: sll $v1, $a1, 1
  // 0x002440b0: addu $v1, $v1, $a1
  // 0x002440b4: sll $a0, $v1, 4
  // 0x002440b8: lui $v1, 0x0067
  // 0x002440bc: addiu $v1, $v1, 2036
  // 0x002440c0: addu $v1, $v1, $a0
  // 0x002440c4: sw $zero, 0($v1)
  // 0x002440c8: addiu $a1, $a1, 1
  // 0x002440cc: nop
  // 0x002440d0: unknown op=0x0a raw=0x28a30040
  // 0x002440d4: bne $v1, $zero, -> 0x002440ac
  // 0x002440d8: nop
  // 0x002440dc: sw $zero, -28796($gp)
}
