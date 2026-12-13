// Tenchu Wrath of Heaven PS2 - FUN_0010B370 size 64
int FUN_0010B370(){
  // 0x0010b370: addiu $sp, $sp, -16
  // 0x0010b374: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x0010b378: beq $a0, $zero, -> 0x0010b3b0
  // 0x0010b37c: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010b380: lw $a2, 64($a0)
  // 0x0010b384: beq $a2, $zero, -> 0x0010b3b4
  // 0x0010b388: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0010b38c: lw $v0, 0($a1)
  // 0x0010b390: sll $v0, $v0, 3
  // 0x0010b394: addu $v1, $a2, $v0
  // 0x0010b398: lw $v1, 12($v1)
  // 0x0010b39c: beq $v1, $zero, -> 0x0010b3b4
  // 0x0010b3a0: addu $v0, $a2, $v0
  // 0x0010b3a4: jalr $ra, $v1
  // 0x0010b3a8: lw $a2, 16($v0)
  // 0x0010b3ac: daddu $a3, $v0, $zero // 64-bit PS2
}
