// Tenchu Wrath of Heaven PS2 - FUN_00108580 size 64
int FUN_00108580(){
  // 0x00108580: addiu $sp, $sp, -32
  // 0x00108584: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00108588: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010858c: beq $zero, $zero, -> 0x001085a0
  // 0x00108590: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00108594: nop
  // 0x00108598: jal 0x00107d68
  // 0x0010859c: nop
  // 0x001085a0: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x001085a4: jal 0x00107e58
  // 0x001085a8: addiu $a1, $zero, 1
  // 0x001085ac: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x001085b0: bne $v0, $zero, -> 0x00108598
  // 0x001085b4: addiu $a1, $zero, 8
  // 0x001085b8: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x001085bc: ld $s0, 0($sp) // PS2 64-bit Load Doubleword
}
