// Tenchu Wrath of Heaven PS2 - FUN_00262490 size 64
int FUN_00262490(){
  // 0x00262490: addiu $sp, $sp, -96
  // 0x00262494: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00262498: VU/COP2 0x7fb40040
  // 0x0026249c: VU/COP2 0x7fb30030
  // 0x002624a0: VU/COP2 0x7fb20020
  // 0x002624a4: VU/COP2 0x7fb10010
  // 0x002624a8: VU/COP2 0x7fb00000
  // 0x002624ac: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x002624b0: lw $s0, 208($a0)
  // 0x002624b4: daddu $s2, $zero, $zero // 64-bit PS2
  // 0x002624b8: beq $zero, $zero, -> 0x0026256c
  // 0x002624bc: nop
  // 0x002624c0: lw $v1, 60($s0)
  // 0x002624c4: sll $s3, $s2, 2
  // 0x002624c8: addu $v1, $s3, $v1
  // 0x002624cc: lw $v1, 4($v1)
}
