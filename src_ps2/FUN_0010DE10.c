// Tenchu Wrath of Heaven PS2 - FUN_0010DE10 size 64
int FUN_0010DE10(){
  // 0x0010de10: addiu $sp, $sp, -32
  // 0x0010de14: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010de18: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010de1c: addiu $v1, $zero, -47
  // 0x0010de20: syscall // panggil kernel PS2
  // 0x0010de24: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x0010de28: beq $s0, $a0, -> 0x0010de40
  // 0x0010de2c: sltiu $v0, $s0, 256
  // 0x0010de30: jal 0x0010cea0
  // 0x0010de34: nop
  // 0x0010de38: beq $zero, $zero, -> 0x0010de98
  // 0x0010de3c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x0010de40: beq $v0, $zero, -> 0x0010de54
  // 0x0010de44: lui $v0, 0x0038
  // 0x0010de48: lw $v1, -23144($v0)
  // 0x0010de4c: bne $v1, $zero, -> 0x0010de5c
}
