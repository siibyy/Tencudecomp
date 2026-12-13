// Tenchu Wrath of Heaven PS2 - FUN_00262B10 size 64
int FUN_00262B10(){
  // 0x00262b10: daddu $t1, $zero, $zero // 64-bit PS2
  // 0x00262b14: unknown op=0x0a raw=0x28e10025
  // 0x00262b18: beq $at, $zero, -> 0x00262b30
  // 0x00262b1c: nop
  // 0x00262b20: daddu $v0, $a3, $zero // 64-bit PS2
  // 0x00262b24: addiu $v1, $zero, 1
  // 0x00262b28: beq $zero, $zero, -> 0x00262b3c
  // 0x00262b2c: nop
  // 0x00262b30: addiu $v0, $zero, 36
  // 0x00262b34: addiu $a3, $a3, -36
  // 0x00262b38: daddu $v1, $zero, $zero // 64-bit PS2
  // 0x00262b3c: nop
  // 0x00262b40: sd $zero, 0($a0) // PS2 64-bit Store Doubleword
  // 0x00262b44: lui $t2, 0x6c01
  // 0x00262b48: ori $t2, $t2, 0x8000
  // 0x00262b4c: unknown op=0x00 raw=0x000a503c
}
