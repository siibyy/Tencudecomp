// Tenchu Wrath of Heaven PS2 - FUN_00131100 size 64
int FUN_00131100(){
  // 0x00131100: addiu $sp, $sp, -32
  // 0x00131104: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00131108: VU/COP2 0x7fb00000
  // 0x0013110c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00131110: addiu $v0, $zero, 128
  // 0x00131114: sw $v0, 0($a1)
  // 0x00131118: sw $v0, 1288($a0)
  // 0x0013111c: addiu $v0, $zero, 35
  // 0x00131120: unknown op=0x29 raw=0xa48204f8
  // 0x00131124: sw $zero, 1276($a0)
  // 0x00131128: lw $v0, 1264($a0)
  // 0x0013112c: addiu $a0, $v0, 32
  // 0x00131130: addiu $a1, $s0, 32
  // 0x00131134: jal 0x00152070
  // 0x00131138: nop
  // 0x0013113c: unknown op=0x39 raw=0xe6000124
}
