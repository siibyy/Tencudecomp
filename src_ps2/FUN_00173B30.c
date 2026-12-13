// Tenchu Wrath of Heaven PS2 - FUN_00173B30 size 64
int FUN_00173B30(){
  // 0x00173b30: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00173b34: beq $zero, $zero, -> 0x00173b5c
  // 0x00173b38: nop
  // 0x00173b3c: sll $v1, $a1, 1
  // 0x00173b40: addu $v1, $v1, $a1
  // 0x00173b44: sll $a0, $v1, 3
  // 0x00173b48: lui $v1, 0x0050
  // 0x00173b4c: addiu $v1, $v1, 3904
  // 0x00173b50: addu $v1, $v1, $a0
  // 0x00173b54: sw $zero, 0($v1)
  // 0x00173b58: addiu $a1, $a1, 1
  // 0x00173b5c: nop
  // 0x00173b60: unknown op=0x0a raw=0x28a30018
  // 0x00173b64: bne $v1, $zero, -> 0x00173b3c
  // 0x00173b68: nop
  // 0x00173b6c: jr $ra
}
