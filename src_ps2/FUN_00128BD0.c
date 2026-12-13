// Tenchu Wrath of Heaven PS2 - FUN_00128BD0 size 64
int FUN_00128BD0(){
  // 0x00128bd0: sw $zero, -29292($gp)
  // 0x00128bd4: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00128bd8: beq $zero, $zero, -> 0x00128c00
  // 0x00128bdc: nop
  // 0x00128be0: sll $v1, $a1, 2
  // 0x00128be4: addu $v1, $v1, $a1
  // 0x00128be8: sll $a0, $v1, 2
  // 0x00128bec: lui $v1, 0x0050
  // 0x00128bf0: addiu $v1, $v1, -528
  // 0x00128bf4: addu $v1, $v1, $a0
  // 0x00128bf8: unknown op=0x29 raw=0xa4600000
  // 0x00128bfc: addiu $a1, $a1, 1
  // 0x00128c00: unknown op=0x0a raw=0x28a30010
  // 0x00128c04: bne $v1, $zero, -> 0x00128be0
  // 0x00128c08: nop
  // 0x00128c0c: jr $ra
}
