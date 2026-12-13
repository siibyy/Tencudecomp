// Tenchu Wrath of Heaven PS2 - FUN_00290100 size 64
int FUN_00290100(){
  // 0x00290100: addiu $sp, $sp, -64
  // 0x00290104: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00290108: VU/COP2 0x7fb00010
  // 0x0029010c: swc1 $f20, 0($sp) // FPU float
  // 0x00290110: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00290114: COP1 FPU 0x46006506 // hitung 3D
  // 0x00290118: lw $v0, 168($a0)
  // 0x0029011c: bne $v0, $zero, -> 0x00290130
  // 0x00290120: nop
  // 0x00290124: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00290128: beq $zero, $zero, -> 0x00290174
  // 0x0029012c: nop
  // 0x00290130: addiu $a0, $sp, 48
  // 0x00290134: addiu $a1, $v0, 160
  // 0x00290138: addiu $a2, $zero, 9
  // 0x0029013c: jal 0x00269820
}
