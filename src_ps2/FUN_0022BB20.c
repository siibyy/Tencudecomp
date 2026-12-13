// Tenchu Wrath of Heaven PS2 - FUN_0022BB20 size 64
int FUN_0022BB20(){
  // 0x0022bb20: addiu $sp, $sp, -160
  // 0x0022bb24: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0022bb28: VU/COP2 0x7fb00000
  // 0x0022bb2c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0022bb30: unknown op=0x21 raw=0x87838f2c
  // 0x0022bb34: addiu $v0, $zero, 4
  // 0x0022bb38: beq $v1, $v0, -> 0x0022bdec
  // 0x0022bb3c: nop
  // 0x0022bb40: addiu $v0, $zero, 3
  // 0x0022bb44: beq $v1, $v0, -> 0x0022bc84
  // 0x0022bb48: nop
  // 0x0022bb4c: addiu $v0, $zero, 2
  // 0x0022bb50: beq $v1, $v0, -> 0x0022bc04
  // 0x0022bb54: nop
  // 0x0022bb58: addiu $a1, $zero, 1
  // 0x0022bb5c: beq $v1, $a1, -> 0x0022bba4
}
