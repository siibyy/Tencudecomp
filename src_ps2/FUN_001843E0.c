// Tenchu Wrath of Heaven PS2 - FUN_001843E0 size 64
int FUN_001843E0(){
  // 0x001843e0: addiu $sp, $sp, -352
  // 0x001843e4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001843e8: VU/COP2 0x7fb10010
  // 0x001843ec: VU/COP2 0x7fb00000
  // 0x001843f0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001843f4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001843f8: beq $zero, $zero, -> 0x00184430
  // 0x001843fc: nop
  // 0x00184400: sll $v1, $s0, 4
  // 0x00184404: addu $a0, $v1, $sp
  // 0x00184408: addiu $v1, $a0, 224
  // 0x0018440c: lq $t0, 64($s1) // PS2 128-bit
  // 0x00184410: VU/COP2 0x7c680000
  // 0x00184414: lwc2 $vf1, 228($a0) // VU PS2
  // 0x00184418: lui $v1, 0x3f80
  // 0x0018441c: COP1 FPU 0x44830000 // hitung 3D
}
