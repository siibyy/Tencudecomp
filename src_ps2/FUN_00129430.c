// Tenchu Wrath of Heaven PS2 - FUN_00129430 size 64
int FUN_00129430(){
  // 0x00129430: addiu $sp, $sp, -32
  // 0x00129434: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00129438: VU/COP2 0x7fb00000
  // 0x0012943c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00129440: lw $v0, -31048($gp)
  // 0x00129444: addiu $a0, $s0, 560
  // 0x00129448: addiu $a1, $v0, 32
  // 0x0012944c: jal 0x00151ea0
  // 0x00129450: nop
  // 0x00129454: swc1 $f0, 656($s0) // FPU float
  // 0x00129458: lw $a0, -31048($gp)
  // 0x0012945c: jal 0x002a52a0
  // 0x00129460: nop
  // 0x00129464: sw $v0, 676($s0)
  // 0x00129468: sw $v0, 684($s0)
  // 0x0012946c: lw $v1, -28756($gp)
}
