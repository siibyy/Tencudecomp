// Tenchu Wrath of Heaven PS2 - FUN_001AF810 size 64
int FUN_001AF810(){
  // 0x001af810: addiu $sp, $sp, -112
  // 0x001af814: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001af818: VU/COP2 0x7fb20030
  // 0x001af81c: VU/COP2 0x7fb10020
  // 0x001af820: VU/COP2 0x7fb00010
  // 0x001af824: unknown op=0x39 raw=0xe7b40000
  // 0x001af828: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001af82c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001af830: unknown op=0x21 raw=0x84a300c0
  // 0x001af834: addiu $v0, $zero, 1
  // 0x001af838: beq $v1, $v0, -> 0x001af978
  // 0x001af83c: nop
  // 0x001af840: beq $v1, $zero, -> 0x001af850
  // 0x001af844: nop
  // 0x001af848: beq $zero, $zero, -> 0x001af978
  // 0x001af84c: nop
}
