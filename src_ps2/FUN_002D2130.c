// Tenchu Wrath of Heaven PS2 - FUN_002D2130 size 64
int FUN_002D2130(){
  // 0x002d2130: addiu $sp, $sp, -48
  // 0x002d2134: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002d2138: VU/COP2 0x7fb10010
  // 0x002d213c: VU/COP2 0x7fb00000
  // 0x002d2140: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002d2144: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002d2148: lui $at, 0x0187
  // 0x002d214c: lb $a0, 12598($at)
  // 0x002d2150: jal 0x002d2080
  // 0x002d2154: nop
  // 0x002d2158: andi $v1, $v0, 0xffff
  // 0x002d215c: andi $v0, $s1, 0xffff
  // 0x002d2160: slt $at, $v1, $v0 // 1 kalau rs < rt
  // 0x002d2164: beq $at, $zero, -> 0x002d2170
  // 0x002d2168: nop
  // 0x002d216c: daddu $s1, $v1, $zero // 64-bit PS2
}
