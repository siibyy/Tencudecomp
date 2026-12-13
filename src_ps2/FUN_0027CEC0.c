// Tenchu Wrath of Heaven PS2 - FUN_0027CEC0 size 64
int FUN_0027CEC0(){
  // 0x0027cec0: addiu $sp, $sp, -64
  // 0x0027cec4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0027cec8: VU/COP2 0x7fb10020
  // 0x0027cecc: VU/COP2 0x7fb00010
  // 0x0027ced0: swc1 $f20, 0($sp) // FPU float
  // 0x0027ced4: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0027ced8: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0027cedc: COP1 FPU 0x46006506 // hitung 3D
  // 0x0027cee0: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0027cee4: lhu $a0, -28752($gp)
  // 0x0027cee8: addiu $v1, $zero, 4
  // 0x0027ceec: bne $a0, $v1, -> 0x0027cefc
  // 0x0027cef0: nop
  // 0x0027cef4: beq $zero, $zero, -> 0x0027cf74
  // 0x0027cef8: nop
  // 0x0027cefc: lui $a0, 0x0028
}
