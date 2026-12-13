// Tenchu Wrath of Heaven PS2 - FUN_0028B0F0 size 64
int FUN_0028B0F0(){
  // 0x0028b0f0: lw $a2, 160($a0)
  // 0x0028b0f4: andi $v1, $a2, 0x2000
  // 0x0028b0f8: beq $v1, $zero, -> 0x0028b12c
  // 0x0028b0fc: nop
  // 0x0028b100: addiu $v1, $zero, -8193
  // 0x0028b104: unknown op=0x00 raw=0x00c31824
  // 0x0028b108: sw $v1, 160($a0)
  // 0x0028b10c: lw $a0, -28060($gp)
  // 0x0028b110: unknown op=0x00 raw=0x00051c3c
  // 0x0028b114: unknown op=0x00 raw=0x00031c3f
  // 0x0028b118: sll $v1, $v1, 2
  // 0x0028b11c: addu $v1, $v1, $a0
  // 0x0028b120: lui $at, 0x0001
  // 0x0028b124: addu $at, $v1, $at
  // 0x0028b128: sw $zero, -12992($at)
  // 0x0028b12c: jr $ra
}
