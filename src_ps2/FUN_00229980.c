// Tenchu Wrath of Heaven PS2 - FUN_00229980 size 64
int FUN_00229980(){
  // 0x00229980: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00229984: beq $zero, $zero, -> 0x00229a24
  // 0x00229988: nop
  // 0x0022998c: sll $a1, $a2, 2
  // 0x00229990: lw $v1, -28912($gp)
  // 0x00229994: addu $a1, $v1, $a1
  // 0x00229998: lw $v1, 0($a1)
  // 0x0022999c: bne $v1, $a0, -> 0x00229a1c
  // 0x002299a0: nop
  // 0x002299a4: sw $zero, 0($a1)
  // 0x002299a8: unknown op=0x21 raw=0x87838eec
  // 0x002299ac: addiu $v1, $v1, -1
  // 0x002299b0: unknown op=0x00 raw=0x00c3082a
  // 0x002299b4: beq $at, $zero, -> 0x00229a08
  // 0x002299b8: nop
  // 0x002299bc: addiu $a0, $a2, 1
}
