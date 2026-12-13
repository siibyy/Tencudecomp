// Tenchu Wrath of Heaven PS2 - FUN_00276120 size 64
int FUN_00276120(){
  // 0x00276120: addiu $sp, $sp, -64
  // 0x00276124: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00276128: VU/COP2 0x7fb10020
  // 0x0027612c: VU/COP2 0x7fb00010
  // 0x00276130: swc1 $f22, 8($sp) // FPU float
  // 0x00276134: swc1 $f21, 4($sp) // FPU float
  // 0x00276138: swc1 $f20, 0($sp) // FPU float
  // 0x0027613c: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00276140: addiu $s0, $s1, 1744
  // 0x00276144: lw $v1, -28756($gp)
  // 0x00276148: lui $v0, 0x0800
  // 0x0027614c: and $v0, $v1, $v0
  // 0x00276150: beq $v0, $zero, -> 0x00276190
  // 0x00276154: nop
  // 0x00276158: lw $v1, 808($s1)
  // 0x0027615c: lui $v0, 0x40c0
}
