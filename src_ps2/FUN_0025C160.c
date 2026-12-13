// Tenchu Wrath of Heaven PS2 - FUN_0025C160 size 64
int FUN_0025C160(){
  // 0x0025c160: addiu $sp, $sp, -64
  // 0x0025c164: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0025c168: VU/COP2 0x7fb10020
  // 0x0025c16c: VU/COP2 0x7fb00010
  // 0x0025c170: swc1 $f20, 0($sp) // FPU float
  // 0x0025c174: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0025c178: COP1 FPU 0x46006506 // hitung 3D
  // 0x0025c17c: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0025c180: lw $a0, -31048($gp)
  // 0x0025c184: jal 0x0025df00
  // 0x0025c188: nop
  // 0x0025c18c: beq $s0, $v0, -> 0x0025c1a0
  // 0x0025c190: nop
  // 0x0025c194: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0025c198: beq $zero, $zero, -> 0x0025c204
  // 0x0025c19c: nop
}
