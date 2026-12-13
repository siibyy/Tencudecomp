// Tenchu Wrath of Heaven PS2 - FUN_0028B5C0 size 64
int FUN_0028B5C0(){
  // 0x0028b5c0: addiu $sp, $sp, -64
  // 0x0028b5c4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0028b5c8: VU/COP2 0x7fb10010
  // 0x0028b5cc: VU/COP2 0x7fb00000
  // 0x0028b5d0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0028b5d4: addiu $v1, $sp, 48
  // 0x0028b5d8: lwc2 $vf0, -31080($gp) // VU PS2
  // 0x0028b5dc: lh $v0, -31076($gp)
  // 0x0028b5e0: swc1 $f0, 0($v1) // FPU float
  // 0x0028b5e4: sh $v0, 4($v1)
  // 0x0028b5e8: addiu $v1, $sp, 56
  // 0x0028b5ec: lwc2 $vf0, -31072($gp) // VU PS2
  // 0x0028b5f0: lh $v0, -31068($gp)
  // 0x0028b5f4: swc1 $f0, 0($v1) // FPU float
  // 0x0028b5f8: sh $v0, 4($v1)
  // 0x0028b5fc: lw $a2, -28060($gp)
}
