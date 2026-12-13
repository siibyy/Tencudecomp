// Tenchu Wrath of Heaven PS2 - FUN_00358210 size 64
int FUN_00358210(){
  // 0x00358210: addiu $sp, $sp, -64
  // 0x00358214: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00358218: VU/COP2 0x7fb00010
  // 0x0035821c: swc1 $f20, 0($sp) // FPU float
  // 0x00358220: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00358224: COP1 FPU 0x46006506 // hitung 3D
  // 0x00358228: daddu $v1, $a1, $zero // 64-bit PS2
  // 0x0035822c: bne $a2, $zero, -> 0x00358248
  // 0x00358230: nop
  // 0x00358234: addiu $v0, $sp, 48
  // 0x00358238: lq $t0, 0($v1) // PS2 128-bit
  // 0x0035823c: VU/COP2 0x7c480000
  // 0x00358240: beq $zero, $zero, -> 0x0035825c
  // 0x00358244: nop
  // 0x00358248: addiu $a0, $sp, 48
  // 0x0035824c: lw $a1, -28576($gp)
}
