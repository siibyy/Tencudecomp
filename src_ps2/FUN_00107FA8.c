// Tenchu Wrath of Heaven PS2 - FUN_00107FA8 size 64
int FUN_00107FA8(){
  // 0x00107fa8: addiu $sp, $sp, -48
  // 0x00107fac: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00107fb0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00107fb4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00107fb8: jal 0x00107990
  // 0x00107fbc: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00107fc0: lui $v0, 0x1000
  // 0x00107fc4: ori $v0, $v0, 0x2020
  // 0x00107fc8: lw $v1, 0($v0)
  // 0x00107fcc: andi $v1, $v1, 0x0007
  // 0x00107fd0: unknown op=0x00 raw=0x00031823
  // 0x00107fd4: andi $a1, $v1, 0x0007
  // 0x00107fd8: beq $a1, $zero, -> 0x00107ff8
  // 0x00107fdc: addiu $s1, $zero, 1
  // 0x00107fe0: jal 0x00107d68
  // 0x00107fe4: daddu $a0, $s0, $zero // 64-bit PS2
}
