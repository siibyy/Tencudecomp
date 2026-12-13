// Tenchu Wrath of Heaven PS2 - FUN_00241110 size 64
int FUN_00241110(){
  // 0x00241110: addiu $sp, $sp, -64
  // 0x00241114: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00241118: VU/COP2 0x7fb20020
  // 0x0024111c: VU/COP2 0x7fb10010
  // 0x00241120: VU/COP2 0x7fb00000
  // 0x00241124: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00241128: unknown op=0x25 raw=0x9483001a
  // 0x0024112c: addiu $v0, $zero, 5
  // 0x00241130: bne $v1, $v0, -> 0x00241164
  // 0x00241134: nop
  // 0x00241138: addiu $s0, $zero, 19
  // 0x0024113c: unknown op=0x25 raw=0x96430018
  // 0x00241140: addiu $v0, $zero, 27
  // 0x00241144: beq $v1, $v0, -> 0x00241158
  // 0x00241148: nop
  // 0x0024114c: addiu $v0, $zero, 28
}
