// Tenchu Wrath of Heaven PS2 - FUN_00294F40 size 64
int FUN_00294F40(){
  // 0x00294f40: addiu $sp, $sp, -32
  // 0x00294f44: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00294f48: VU/COP2 0x7fb00000
  // 0x00294f4c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00294f50: COP1 FPU 0x44806000 // hitung 3D
  // 0x00294f54: addiu $a2, $s0, 304
  // 0x00294f58: addiu $a3, $s0, 608
  // 0x00294f5c: addiu $t0, $s0, 160
  // 0x00294f60: jal 0x0028d930
  // 0x00294f64: nop
  // 0x00294f68: lq $t0, 304($s0) // PS2 128-bit
  // 0x00294f6c: VU/COP2 0x7e080020
  // 0x00294f70: andi $v1, $v0, 0x0002
  // 0x00294f74: beq $v1, $zero, -> 0x00294fb0
  // 0x00294f78: nop
  // 0x00294f7c: daddu $a0, $s0, $zero // 64-bit PS2
}
