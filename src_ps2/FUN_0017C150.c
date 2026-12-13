// Tenchu Wrath of Heaven PS2 - FUN_0017C150 size 64
int FUN_0017C150(){
  // 0x0017c150: addiu $sp, $sp, -32
  // 0x0017c154: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0017c158: VU/COP2 0x7fb00000
  // 0x0017c15c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0017c160: unknown op=0x21 raw=0x87839004
  // 0x0017c164: addiu $v0, $zero, 9
  // 0x0017c168: beq $v1, $v0, -> 0x0017ce24
  // 0x0017c16c: nop
  // 0x0017c170: addiu $v0, $zero, 8
  // 0x0017c174: beq $v1, $v0, -> 0x0017ce24
  // 0x0017c178: nop
  // 0x0017c17c: addiu $v0, $zero, 6
  // 0x0017c180: beq $v1, $v0, -> 0x0017ce24
  // 0x0017c184: nop
  // 0x0017c188: addiu $v0, $zero, 2
  // 0x0017c18c: beq $v1, $v0, -> 0x0017ce24
}
