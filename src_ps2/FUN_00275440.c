// Tenchu Wrath of Heaven PS2 - FUN_00275440 size 64
int FUN_00275440(){
  // 0x00275440: addiu $sp, $sp, -48
  // 0x00275444: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00275448: VU/COP2 0x7fb10010
  // 0x0027544c: VU/COP2 0x7fb00000
  // 0x00275450: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00275454: addiu $s0, $s1, 1744
  // 0x00275458: unknown op=0x21 raw=0x848502f2
  // 0x0027545c: addiu $v1, $zero, 3
  // 0x00275460: beq $a1, $v1, -> 0x00275944
  // 0x00275464: nop
  // 0x00275468: addiu $v1, $zero, 2
  // 0x0027546c: beq $a1, $v1, -> 0x002756f4
  // 0x00275470: nop
  // 0x00275474: addiu $v1, $zero, 1
  // 0x00275478: beq $a1, $v1, -> 0x00275568
  // 0x0027547c: nop
}
