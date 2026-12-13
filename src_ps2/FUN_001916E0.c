// Tenchu Wrath of Heaven PS2 - FUN_001916E0 size 64
int FUN_001916E0(){
  // 0x001916e0: addiu $sp, $sp, -176
  // 0x001916e4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001916e8: lh $v0, 0($a1)
  // 0x001916ec: addiu $v0, $v0, 29568
  // 0x001916f0: sw $v0, 48($sp)
  // 0x001916f4: sw $v0, 16($sp)
  // 0x001916f8: lh $v0, 0($a1)
  // 0x001916fc: addiu $v0, $v0, 32767
  // 0x00191700: addiu $v0, $v0, 1
  // 0x00191704: sw $v0, 64($sp)
  // 0x00191708: sw $v0, 32($sp)
  // 0x0019170c: lui $v0, 0x42c8
  // 0x00191710: COP1 FPU 0x44820800 // hitung 3D
  // 0x00191714: lui $at, 0x0164
  // 0x00191718: lwc2 $vf0, -20824($at) // VU PS2
  // 0x0019171c: COP1 FPU 0x46000802 // hitung 3D
}
