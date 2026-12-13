// Tenchu Wrath of Heaven PS2 - FUN_0013E090 size 64
int FUN_0013E090(){
  // 0x0013e090: addiu $sp, $sp, -16
  // 0x0013e094: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0013e098: lw $a1, 784($a0)
  // 0x0013e09c: addiu $v1, $zero, 119
  // 0x0013e0a0: beq $a1, $v1, -> 0x0013e128
  // 0x0013e0a4: nop
  // 0x0013e0a8: addiu $v1, $zero, 118
  // 0x0013e0ac: beq $a1, $v1, -> 0x0013e10c
  // 0x0013e0b0: nop
  // 0x0013e0b4: addiu $v1, $zero, 117
  // 0x0013e0b8: beq $a1, $v1, -> 0x0013e0f0
  // 0x0013e0bc: nop
  // 0x0013e0c0: addiu $v1, $zero, 116
  // 0x0013e0c4: beq $a1, $v1, -> 0x0013e0d4
  // 0x0013e0c8: nop
  // 0x0013e0cc: beq $zero, $zero, -> 0x0013e13c
}
