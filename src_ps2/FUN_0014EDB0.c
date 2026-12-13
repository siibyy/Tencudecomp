// Tenchu Wrath of Heaven PS2 - FUN_0014EDB0 size 64
int FUN_0014EDB0(){
  // 0x0014edb0: addiu $sp, $sp, -32
  // 0x0014edb4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0014edb8: VU/COP2 0x7fb00000
  // 0x0014edbc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0014edc0: addiu $v0, $zero, 32
  // 0x0014edc4: sw $v0, 0($a1)
  // 0x0014edc8: addiu $v0, $zero, 35
  // 0x0014edcc: unknown op=0x29 raw=0xa48204f8
  // 0x0014edd0: addiu $a0, $zero, 100
  // 0x0014edd4: jal 0x00151650
  // 0x0014edd8: nop
  // 0x0014eddc: sw $v0, 1276($s0)
  // 0x0014ede0: lw $v0, 1264($s0)
  // 0x0014ede4: addiu $a0, $v0, 32
  // 0x0014ede8: addiu $a1, $s0, 32
  // 0x0014edec: jal 0x00152070
}
