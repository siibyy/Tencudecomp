// Tenchu Wrath of Heaven PS2 - FUN_00128190 size 64
int FUN_00128190(){
  // 0x00128190: daddu $t1, $a0, $zero // 64-bit PS2
  // 0x00128194: lw $a0, 0($t1)
  // 0x00128198: unknown op=0x0b raw=0x2c820002
  // 0x0012819c: unknown op=0x14 raw=0x50400003
  // 0x001281a0: lw $v1, 0($a1)
  // 0x001281a4: jr $ra
  // 0x001281a8: daddu $v0, $t1, $zero // 64-bit PS2
  // 0x001281ac: unknown op=0x0b raw=0x2c620002
  // 0x001281b0: beq $v0, $zero, -> 0x001281c0
  // 0x001281b4: unknown op=0x0e raw=0x38820004
  // 0x001281b8: jr $ra
  // 0x001281bc: daddu $v0, $a1, $zero // 64-bit PS2
  // 0x001281c0: bne $v0, $zero, -> 0x001281e8
  // 0x001281c4: unknown op=0x0e raw=0x38620004
  // 0x001281c8: bne $v0, $zero, -> 0x001281a4
  // 0x001281cc: nop
}
