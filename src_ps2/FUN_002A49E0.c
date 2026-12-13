// Tenchu Wrath of Heaven PS2 - FUN_002A49E0 size 64
int FUN_002A49E0(){
  // 0x002a49e0: unknown op=0x24 raw=0x9083038a
  // 0x002a49e4: andi $v1, $v1, 0x00fe
  // 0x002a49e8: unknown op=0x28 raw=0xa083038a
  // 0x002a49ec: jr $ra
  // 0x002a49f0: nop
  // 0x002a49f4: nop
  // 0x002a49f8: nop
  // 0x002a49fc: nop
  // 0x002a4a00: sll $v1, $a0, 2
  // 0x002a4a04: addiu $v0, $gp, -31048
  // 0x002a4a08: addu $v0, $v0, $v1
  // 0x002a4a0c: lw $a1, 0($v0)
  // 0x002a4a10: bne $a1, $zero, -> 0x002a4a24
  // 0x002a4a14: nop
  // 0x002a4a18: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002a4a1c: beq $zero, $zero, -> 0x002a4acc
}
