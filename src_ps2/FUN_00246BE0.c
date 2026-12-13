// Tenchu Wrath of Heaven PS2 - FUN_00246BE0 size 64
int FUN_00246BE0(){
  // 0x00246be0: addiu $sp, $sp, -16
  // 0x00246be4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00246be8: lhu $v1, -28712($gp)
  // 0x00246bec: addiu $v0, $zero, 12
  // 0x00246bf0: bne $v1, $v0, -> 0x00246c00
  // 0x00246bf4: nop
  // 0x00246bf8: beq $zero, $zero, -> 0x00246c28
  // 0x00246bfc: nop
  // 0x00246c00: addiu $v0, $zero, 13
  // 0x00246c04: bne $v1, $v0, -> 0x00246c14
  // 0x00246c08: nop
  // 0x00246c0c: beq $zero, $zero, -> 0x00246c28
  // 0x00246c10: nop
  // 0x00246c14: lhu $v0, -28716($gp)
  // 0x00246c18: sh $v0, -28712($gp)
  // 0x00246c1c: sh $v1, -28716($gp)
}
