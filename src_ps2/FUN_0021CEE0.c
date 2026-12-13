// Tenchu Wrath of Heaven PS2 - FUN_0021CEE0 size 64
int FUN_0021CEE0(){
  // 0x0021cee0: addiu $sp, $sp, -64
  // 0x0021cee4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0021cee8: VU/COP2 0x7fb10020
  // 0x0021ceec: VU/COP2 0x7fb00010
  // 0x0021cef0: swc1 $f21, 4($sp) // FPU float
  // 0x0021cef4: swc1 $f20, 0($sp) // FPU float
  // 0x0021cef8: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0021cefc: COP1 FPU 0x46006546 // hitung 3D
  // 0x0021cf00: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0021cf04: bne $a1, $zero, -> 0x0021cf18
  // 0x0021cf08: nop
  // 0x0021cf0c: daddu $v0, $s0, $zero // 64-bit PS2
  // 0x0021cf10: beq $zero, $zero, -> 0x0021cf58
  // 0x0021cf14: nop
  // 0x0021cf18: addiu $a0, $a1, 32
  // 0x0021cf1c: addiu $a1, $s1, 32
}
