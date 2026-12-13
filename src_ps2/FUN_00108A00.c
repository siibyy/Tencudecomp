// Tenchu Wrath of Heaven PS2 - FUN_00108A00 size 64
int FUN_00108A00(){
  // 0x00108a00: addiu $sp, $sp, -32
  // 0x00108a04: daddu $a3, $a1, $zero // 64-bit PS2
  // 0x00108a08: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00108a0c: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00108a10: beq $a2, $zero, -> 0x00108a6c
  // 0x00108a14: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00108a18: lw $v0, 372($s0)
  // 0x00108a1c: addiu $v1, $zero, 3
  // 0x00108a20: bne $v0, $v1, -> 0x00108a48
  // 0x00108a24: lw $v0, 336($s0)
  // 0x00108a28: unknown op=0x15 raw=0x54430002
  // 0x00108a2c: lw $a1, 440($s0)
  // 0x00108a30: lw $a1, 452($s0)
  // 0x00108a34: addiu $a2, $a3, -1
  // 0x00108a38: jal 0x00109230
  // 0x00108a3c: daddu $a0, $s0, $zero // 64-bit PS2
}
