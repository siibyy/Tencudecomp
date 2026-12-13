// Tenchu Wrath of Heaven PS2 - FUN_0017A8A0 size 64
int FUN_0017A8A0(){
  // 0x0017a8a0: addiu $sp, $sp, -16
  // 0x0017a8a4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0017a8a8: lw $v1, -29108($gp)
  // 0x0017a8ac: bne $v1, $zero, -> 0x0017a970
  // 0x0017a8b0: nop
  // 0x0017a8b4: sw $a0, -32068($gp)
  // 0x0017a8b8: sll $v0, $a0, 2
  // 0x0017a8bc: addu $v0, $v0, $a0
  // 0x0017a8c0: sll $v1, $v0, 3
  // 0x0017a8c4: lui $v0, 0x0039
  // 0x0017a8c8: addiu $v0, $v0, 9508
  // 0x0017a8cc: addu $v0, $v0, $v1
  // 0x0017a8d0: unknown op=0x24 raw=0x90420000
  // 0x0017a8d4: andi $v1, $v0, 0x00c0
  // 0x0017a8d8: beq $v1, $zero, -> 0x0017a920
  // 0x0017a8dc: nop
}
