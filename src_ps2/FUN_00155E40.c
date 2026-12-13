// Tenchu Wrath of Heaven PS2 - FUN_00155E40 size 64
int FUN_00155E40(){
  // 0x00155e40: lw $a1, 0($a0)
  // 0x00155e44: unknown op=0x00 raw=0x0005187c
  // 0x00155e48: unknown op=0x00 raw=0x0003187e
  // 0x00155e4c: lui $v0, 0x6f4c
  // 0x00155e50: ori $v0, $v0, 0x434b
  // 0x00155e54: beq $v1, $v0, -> 0x00155e68
  // 0x00155e58: nop
  // 0x00155e5c: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00155e60: beq $zero, $zero, -> 0x00155eac
  // 0x00155e64: nop
  // 0x00155e68: lui $v1, 0x8000
  // 0x00155e6c: unknown op=0x00 raw=0x00a31024
  // 0x00155e70: beq $v0, $zero, -> 0x00155e84
  // 0x00155e74: nop
  // 0x00155e78: addiu $v0, $zero, 1
  // 0x00155e7c: beq $zero, $zero, -> 0x00155eac
}
