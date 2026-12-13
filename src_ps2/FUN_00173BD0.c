// Tenchu Wrath of Heaven PS2 - FUN_00173BD0 size 64
int FUN_00173BD0(){
  // 0x00173bd0: addiu $sp, $sp, -48
  // 0x00173bd4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00173bd8: VU/COP2 0x7fb10010
  // 0x00173bdc: VU/COP2 0x7fb00000
  // 0x00173be0: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00173be4: beq $zero, $zero, -> 0x00173c18
  // 0x00173be8: nop
  // 0x00173bec: sll $a0, $s0, 2
  // 0x00173bf0: lui $v1, 0x0050
  // 0x00173bf4: addiu $v1, $v1, 3876
  // 0x00173bf8: addu $s1, $v1, $a0
  // 0x00173bfc: lw $a0, 0($s1)
  // 0x00173c00: beq $a0, $zero, -> 0x00173c10
  // 0x00173c04: nop
  // 0x00173c08: jal 0x002e5390
  // 0x00173c0c: nop
}
