// Tenchu Wrath of Heaven PS2 - FUN_001427D0 size 64
int FUN_001427D0(){
  // 0x001427d0: addiu $sp, $sp, -32
  // 0x001427d4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001427d8: VU/COP2 0x7fb00000
  // 0x001427dc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001427e0: unknown op=0x21 raw=0x848402f2
  // 0x001427e4: addiu $v0, $zero, 2
  // 0x001427e8: beq $a0, $v0, -> 0x00142870
  // 0x001427ec: nop
  // 0x001427f0: addiu $v1, $zero, 1
  // 0x001427f4: beq $a0, $v1, -> 0x001428bc
  // 0x001427f8: nop
  // 0x001427fc: beq $a0, $zero, -> 0x0014280c
  // 0x00142800: nop
  // 0x00142804: beq $zero, $zero, -> 0x001428bc
  // 0x00142808: nop
  // 0x0014280c: addiu $v0, $zero, 116
}
