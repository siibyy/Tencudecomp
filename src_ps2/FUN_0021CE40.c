// Tenchu Wrath of Heaven PS2 - FUN_0021CE40 size 64
int FUN_0021CE40(){
  // 0x0021ce40: addiu $sp, $sp, -64
  // 0x0021ce44: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0021ce48: VU/COP2 0x7fb10020
  // 0x0021ce4c: VU/COP2 0x7fb00010
  // 0x0021ce50: swc1 $f20, 0($sp) // FPU float
  // 0x0021ce54: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0021ce58: COP1 FPU 0x46006506 // hitung 3D
  // 0x0021ce5c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0021ce60: lw $v0, 1264($a0)
  // 0x0021ce64: bne $v0, $zero, -> 0x0021ce78
  // 0x0021ce68: nop
  // 0x0021ce6c: daddu $v0, $s0, $zero // 64-bit PS2
  // 0x0021ce70: beq $zero, $zero, -> 0x0021cebc
  // 0x0021ce74: nop
  // 0x0021ce78: addiu $a0, $v0, 32
  // 0x0021ce7c: addiu $a1, $s1, 32
}
