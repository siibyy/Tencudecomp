// Tenchu Wrath of Heaven PS2 - FUN_002A0750 size 64
int FUN_002A0750(){
  // 0x002a0750: addiu $a2, $zero, -1
  // 0x002a0754: bne $a0, $a2, -> 0x002a080c
  // 0x002a0758: nop
  // 0x002a075c: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x002a0760: beq $zero, $zero, -> 0x002a07f4
  // 0x002a0764: nop
  // 0x002a0768: sll $a0, $a3, 2
  // 0x002a076c: addiu $v1, $gp, -28048
  // 0x002a0770: addu $v1, $v1, $a0
  // 0x002a0774: lw $a1, 0($v1)
  // 0x002a0778: beq $a1, $zero, -> 0x002a07f0
  // 0x002a077c: nop
  // 0x002a0780: addiu $v1, $zero, -1
  // 0x002a0784: unknown op=0x28 raw=0xa0a30264
  // 0x002a0788: unknown op=0x28 raw=0xa0a30265
  // 0x002a078c: unknown op=0x28 raw=0xa0a00267
}
