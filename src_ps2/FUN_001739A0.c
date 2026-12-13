// Tenchu Wrath of Heaven PS2 - FUN_001739A0 size 64
int FUN_001739A0(){
  // 0x001739a0: addiu $sp, $sp, -176
  // 0x001739a4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001739a8: lui $at, 0x0050
  // 0x001739ac: lw $v1, 3692($at)
  // 0x001739b0: andi $v1, $v1, 0x0100
  // 0x001739b4: beq $v1, $zero, -> 0x00173b18
  // 0x001739b8: nop
  // 0x001739bc: lw $v1, -28756($gp)
  // 0x001739c0: lui $v0, 0x0800
  // 0x001739c4: unknown op=0x00 raw=0x00621024
  // 0x001739c8: beq $v0, $zero, -> 0x001739d0
  // 0x001739cc: nop
  // 0x001739d0: addiu $v0, $zero, 27648
  // 0x001739d4: sw $v0, 48($sp)
  // 0x001739d8: sw $v0, 16($sp)
  // 0x001739dc: ori $v0, $zero, 0x9400
}
