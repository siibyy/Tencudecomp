// Tenchu Wrath of Heaven PS2 - FUN_002A55B0 size 64
int FUN_002A55B0(){
  // 0x002a55b0: addiu $sp, $sp, -16
  // 0x002a55b4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002a55b8: unknown op=0x24 raw=0x9082038b
  // 0x002a55bc: sll $v1, $v0, 1
  // 0x002a55c0: lui $v0, 0x0164
  // 0x002a55c4: addiu $v0, $v0, -23552
  // 0x002a55c8: addu $v0, $v0, $v1
  // 0x002a55cc: unknown op=0x25 raw=0x94420000
  // 0x002a55d0: andi $v0, $v0, 0x0080
  // 0x002a55d4: beq $v0, $zero, -> 0x002a5604
  // 0x002a55d8: nop
  // 0x002a55dc: lw $v0, 816($a0)
  // 0x002a55e0: andi $v0, $v0, 0x0002
  // 0x002a55e4: beq $v0, $zero, -> 0x002a5604
  // 0x002a55e8: nop
  // 0x002a55ec: addiu $a1, $zero, 56
}
