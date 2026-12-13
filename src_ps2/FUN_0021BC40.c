// Tenchu Wrath of Heaven PS2 - FUN_0021BC40 size 64
int FUN_0021BC40(){
  // 0x0021bc40: lw $v0, 808($a0)
  // 0x0021bc44: lhu $v0, 4($v0)
  // 0x0021bc48: bne $v0, $zero, -> 0x0021bc5c
  // 0x0021bc4c: nop
  // 0x0021bc50: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0021bc54: beq $zero, $zero, -> 0x0021bcc0
  // 0x0021bc58: nop
  // 0x0021bc5c: lhu $v1, 376($a0)
  // 0x0021bc60: addiu $v0, $zero, 40
  // 0x0021bc64: beq $v1, $v0, -> 0x0021bcb0
  // 0x0021bc68: nop
  // 0x0021bc6c: addiu $v0, $zero, 62
  // 0x0021bc70: beq $v1, $v0, -> 0x0021bcb0
  // 0x0021bc74: nop
  // 0x0021bc78: addiu $v0, $zero, 61
  // 0x0021bc7c: beq $v1, $v0, -> 0x0021bcb0
}
