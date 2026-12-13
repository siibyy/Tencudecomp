// Tenchu Wrath of Heaven PS2 - FUN_0028B0F0 size 64
int FUN_0028B0F0(){
  // 0x0028b0f0: lw $a2, 160($a0)
  // 0x0028b0f4: andi $v1, $a2, 0x2000
  // 0x0028b0f8: beq $v1, $zero, -> 0x0028b12c
  // 0x0028b0fc: nop
  // 0x0028b100: addiu $v1, $zero, -8193
  // 0x0028b104: and $v1, $a2, $v1
  // 0x0028b108: sw $v1, 160($a0)
  // 0x0028b10c: lw $a0, -28060($gp)
