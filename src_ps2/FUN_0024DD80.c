// Tenchu Wrath of Heaven PS2 - FUN_0024DD80 size 64
int FUN_0024DD80(){
  // 0x0024dd80: addiu $sp, $sp, -48
  // 0x0024dd84: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0024dd88: VU/COP2 0x7fb10010
  // 0x0024dd8c: VU/COP2 0x7fb00000
  // 0x0024dd90: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0024dd94: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x0024dd98: addiu $v1, $zero, 48
  // 0x0024dd9c: lw $v0, -27988($gp)
  // 0x0024dda0: lw $v0, 60($v0)
  // 0x0024dda4: sw $v1, 760($v0)
  // 0x0024dda8: lw $v0, -27988($gp)
  // 0x0024ddac: lw $v0, 60($v0)
  // 0x0024ddb0: lq $t0, 0($a0) // PS2 128-bit
  // 0x0024ddb4: VU/COP2 0x7c480250
  // 0x0024ddb8: lui $v1, 0x3f80
  // 0x0024ddbc: lw $v0, -27988($gp)
}
