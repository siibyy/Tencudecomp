// Tenchu Wrath of Heaven PS2 - FUN_00173B80 size 64
int FUN_00173B80(){
  // 0x00173b80: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00173b84: beq $zero, $zero, -> 0x00173ba4
  // 0x00173b88: nop
  // 0x00173b8c: sll $a0, $a1, 2
  // 0x00173b90: lui $v1, 0x0050
  // 0x00173b94: addiu $v1, $v1, 3876
  // 0x00173b98: addu $v1, $v1, $a0
  // 0x00173b9c: sw $zero, 0($v1)
  // 0x00173ba0: addiu $a1, $a1, 1
  // 0x00173ba4: nop
  // 0x00173ba8: unknown op=0x0a raw=0x28a30004
  // 0x00173bac: bne $v1, $zero, -> 0x00173b8c
  // 0x00173bb0: nop
  // 0x00173bb4: lui $at, 0x0050
  // 0x00173bb8: sw $zero, 4476($at)
  // 0x00173bbc: lui $at, 0x0050
}
