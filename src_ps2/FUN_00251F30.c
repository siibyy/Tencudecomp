// Tenchu Wrath of Heaven PS2 - FUN_00251F30 size 64
int FUN_00251F30(){
  // 0x00251f30: addiu $sp, $sp, -48
  // 0x00251f34: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00251f38: VU/COP2 0x7fb10010
  // 0x00251f3c: VU/COP2 0x7fb00000
  // 0x00251f40: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00251f44: beq $zero, $zero, -> 0x00251fec
  // 0x00251f48: nop
  // 0x00251f4c: lui $a0, 0x0025
  // 0x00251f50: addiu $a0, $a0, 7792
  // 0x00251f54: addiu $a1, $zero, 7000
  // 0x00251f58: addiu $a2, $zero, 464
  // 0x00251f5c: lui $a3, 0x0047
  // 0x00251f60: addiu $a3, $a3, 2656
  // 0x00251f64: jal 0x002e37c0
  // 0x00251f68: nop
  // 0x00251f6c: daddu $s1, $v0, $zero // 64-bit PS2
}
