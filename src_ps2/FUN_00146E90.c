// Tenchu Wrath of Heaven PS2 - FUN_00146E90 size 64
int FUN_00146E90(){
  // 0x00146e90: addiu $sp, $sp, -32
  // 0x00146e94: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00146e98: VU/COP2 0x7fb00000
  // 0x00146e9c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00146ea0: addiu $v0, $zero, 4
  // 0x00146ea4: sw $v0, 1192($a0)
  // 0x00146ea8: addiu $v0, $zero, 41
  // 0x00146eac: unknown op=0x29 raw=0xa48204f8
  // 0x00146eb0: lw $v0, 1264($a0)
  // 0x00146eb4: addiu $a0, $v0, 32
  // 0x00146eb8: addiu $a1, $s0, 32
  // 0x00146ebc: jal 0x00152070
  // 0x00146ec0: nop
  // 0x00146ec4: unknown op=0x39 raw=0xe6000124
  // 0x00146ec8: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00146ecc: lq $s0, 0($sp) // PS2 128-bit
}
