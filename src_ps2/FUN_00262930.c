// Tenchu Wrath of Heaven PS2 - FUN_00262930 size 64
int FUN_00262930(){
  // 0x00262930: daddu $t2, $zero, $zero // 64-bit PS2
  // 0x00262934: unknown op=0x0a raw=0x28e10025
  // 0x00262938: beq $at, $zero, -> 0x00262950
  // 0x0026293c: nop
  // 0x00262940: daddu $v0, $a3, $zero // 64-bit PS2
  // 0x00262944: addiu $v1, $zero, 1
  // 0x00262948: beq $zero, $zero, -> 0x0026295c
  // 0x0026294c: nop
  // 0x00262950: addiu $v0, $zero, 36
  // 0x00262954: addiu $a3, $a3, -36
  // 0x00262958: daddu $v1, $zero, $zero // 64-bit PS2
  // 0x0026295c: nop
  // 0x00262960: sd $zero, 0($a0) // PS2 64-bit Store Doubleword
  // 0x00262964: lui $t3, 0x6c01
  // 0x00262968: ori $t3, $t3, 0x8000
  // 0x0026296c: unknown op=0x00 raw=0x000b583c
}
