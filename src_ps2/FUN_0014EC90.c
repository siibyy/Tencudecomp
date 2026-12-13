// Tenchu Wrath of Heaven PS2 - FUN_0014EC90 size 64
int FUN_0014EC90(){
  // 0x0014ec90: addiu $sp, $sp, -32
  // 0x0014ec94: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0014ec98: VU/COP2 0x7fb00000
  // 0x0014ec9c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0014eca0: addiu $v0, $zero, 1
  // 0x0014eca4: sw $v0, 1192($a0)
  // 0x0014eca8: unknown op=0x29 raw=0xa48202f6
  // 0x0014ecac: addiu $v0, $zero, 35
  // 0x0014ecb0: unknown op=0x29 raw=0xa48204f8
  // 0x0014ecb4: sw $zero, 1276($a0)
  // 0x0014ecb8: lw $v0, 1264($a0)
  // 0x0014ecbc: addiu $a0, $v0, 32
  // 0x0014ecc0: addiu $a1, $s0, 32
  // 0x0014ecc4: jal 0x00152070
  // 0x0014ecc8: nop
  // 0x0014eccc: unknown op=0x39 raw=0xe6000124
}
