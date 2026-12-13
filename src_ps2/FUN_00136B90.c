// Tenchu Wrath of Heaven PS2 - FUN_00136B90 size 64
int FUN_00136B90(){
  // 0x00136b90: addiu $sp, $sp, -32
  // 0x00136b94: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00136b98: VU/COP2 0x7fb00000
  // 0x00136b9c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00136ba0: lui $v0, 0x0002
  // 0x00136ba4: sw $v0, 1192($a0)
  // 0x00136ba8: addiu $v0, $zero, 50
  // 0x00136bac: unknown op=0x29 raw=0xa48204f8
  // 0x00136bb0: sw $zero, 1276($a0)
  // 0x00136bb4: addiu $a0, $zero, 100
  // 0x00136bb8: jal 0x00151650
  // 0x00136bbc: nop
  // 0x00136bc0: unknown op=0x29 raw=0xa60202f6
  // 0x00136bc4: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00136bc8: lq $s0, 0($sp) // PS2 128-bit
  // 0x00136bcc: addiu $sp, $sp, 32
}
