// Tenchu Wrath of Heaven PS2 - FUN_001D7220 size 64
int FUN_001D7220(){
  // 0x001d7220: addiu $sp, $sp, -256
  // 0x001d7224: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001d7228: addiu $a3, $sp, 176
  // 0x001d722c: sll $v0, $a1, 4
  // 0x001d7230: addu $v0, $a0, $v0
  // 0x001d7234: lq $t0, 48($v0) // PS2 128-bit
  // 0x001d7238: VU/COP2 0x7ce80000
  // 0x001d723c: addiu $v1, $sp, 192
  // 0x001d7240: lq $t0, 48($v0) // PS2 128-bit
  // 0x001d7244: VU/COP2 0x7c680000
  // 0x001d7248: lwc2 $vf1, 196($sp) // VU PS2
  // 0x001d724c: lui $v0, 0x4220
  // 0x001d7250: COP1 FPU 0x44820000 // hitung 3D
  // 0x001d7254: nop
  // 0x001d7258: COP1 FPU 0x46000801 // hitung 3D
  // 0x001d725c: swc1 $f0, 196($sp) // FPU float
}
