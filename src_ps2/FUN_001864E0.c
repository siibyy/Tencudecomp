// Tenchu Wrath of Heaven PS2 - FUN_001864E0 size 64
int FUN_001864E0(){
  // 0x001864e0: addiu $sp, $sp, -352
  // 0x001864e4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001864e8: VU/COP2 0x7fb10010
  // 0x001864ec: VU/COP2 0x7fb00000
  // 0x001864f0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001864f4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001864f8: beq $zero, $zero, -> 0x00186530
  // 0x001864fc: nop
  // 0x00186500: sll $v1, $s0, 4
  // 0x00186504: addu $a0, $v1, $sp
  // 0x00186508: addiu $v1, $a0, 224
  // 0x0018650c: lq $t0, 48($s1) // PS2 128-bit
  // 0x00186510: VU/COP2 0x7c680000
  // 0x00186514: lwc2 $vf1, 228($a0) // VU PS2
  // 0x00186518: lui $v1, 0x3f80
  // 0x0018651c: COP1 FPU 0x44830000 // hitung 3D
}
