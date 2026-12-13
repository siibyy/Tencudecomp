// Tenchu Wrath of Heaven PS2 - FUN_00183300 size 64
int FUN_00183300(){
  // 0x00183300: addiu $sp, $sp, -352
  // 0x00183304: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00183308: VU/COP2 0x7fb10010
  // 0x0018330c: VU/COP2 0x7fb00000
  // 0x00183310: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00183314: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00183318: beq $zero, $zero, -> 0x00183350
  // 0x0018331c: nop
  // 0x00183320: sll $v1, $s0, 4
  // 0x00183324: addu $a0, $v1, $sp
  // 0x00183328: addiu $v1, $a0, 224
  // 0x0018332c: lq $t0, 64($s1) // PS2 128-bit
  // 0x00183330: VU/COP2 0x7c680000
  // 0x00183334: lwc2 $vf1, 228($a0) // VU PS2
  // 0x00183338: lui $v1, 0x3f80
  // 0x0018333c: COP1 FPU 0x44830000 // hitung 3D
}
