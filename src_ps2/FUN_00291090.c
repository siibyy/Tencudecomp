// Tenchu Wrath of Heaven PS2 - FUN_00291090 size 64
int FUN_00291090(){
  // 0x00291090: addiu $sp, $sp, -64
  // 0x00291094: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00291098: VU/COP2 0x7fb20020
  // 0x0029109c: VU/COP2 0x7fb10010
  // 0x002910a0: VU/COP2 0x7fb00000
  // 0x002910a4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002910a8: lw $v0, 160($a0)
  // 0x002910ac: andi $v0, $v0, 0x4002
  // 0x002910b0: beq $v0, $zero, -> 0x002910c4
  // 0x002910b4: nop
  // 0x002910b8: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002910bc: beq $zero, $zero, -> 0x002911c4
  // 0x002910c0: nop
  // 0x002910c4: lw $v0, 168($s2)
  // 0x002910c8: bne $v0, $zero, -> 0x002910dc
  // 0x002910cc: nop
}
