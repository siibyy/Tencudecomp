// Tenchu Wrath of Heaven PS2 - FUN_00191B20 size 64
int FUN_00191B20(){
  // 0x00191b20: addiu $sp, $sp, -96
  // 0x00191b24: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00191b28: VU/COP2 0x7fb40040
  // 0x00191b2c: VU/COP2 0x7fb30030
  // 0x00191b30: VU/COP2 0x7fb20020
  // 0x00191b34: VU/COP2 0x7fb10010
  // 0x00191b38: VU/COP2 0x7fb00000
  // 0x00191b3c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x00191b40: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00191b44: lw $v1, -28756($gp)
  // 0x00191b48: lui $v0, 0x0400
  // 0x00191b4c: unknown op=0x00 raw=0x00621024
  // 0x00191b50: beq $v0, $zero, -> 0x00191b64
  // 0x00191b54: nop
  // 0x00191b58: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00191b5c: beq $zero, $zero, -> 0x00191cb0
}
