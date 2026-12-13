// Tenchu Wrath of Heaven PS2 - FUN_00108D48 size 64
int FUN_00108D48(){
  // 0x00108d48: addiu $sp, $sp, -304
  // 0x00108d4c: sd $s0, 256($sp) // PS2 64-bit Store Doubleword
  // 0x00108d50: sd $ra, 288($sp) // PS2 64-bit Store Doubleword
  // 0x00108d54: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00108d58: sd $s1, 272($sp) // PS2 64-bit Store Doubleword
  // 0x00108d5c: lw $a0, 224($s0)
  // 0x00108d60: beq $a0, $zero, -> 0x00108d8c
  // 0x00108d64: daddu $a2, $a1, $zero // 64-bit PS2
  // 0x00108d68: lw $v0, 220($s0)
  // 0x00108d6c: lw $v1, 4($a2)
  // 0x00108d70: slt $v0, $v0, $v1 // 1 kalau rs < rt
  // 0x00108d74: bne $v0, $zero, -> 0x00108da4
  // 0x00108d78: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x00108d7c: lw $v0, 8($a2)
  // 0x00108d80: slt $v0, $a0, $v0 // 1 kalau rs < rt
  // 0x00108d84: beq $zero, $zero, -> 0x00108da4
}
