// Tenchu Wrath of Heaven PS2 - FUN_00209CD0 size 64
int FUN_00209CD0(){
  // 0x00209cd0: addiu $sp, $sp, -96
  // 0x00209cd4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00209cd8: VU/COP2 0x7fb30040
  // 0x00209cdc: VU/COP2 0x7fb20030
  // 0x00209ce0: VU/COP2 0x7fb10020
  // 0x00209ce4: VU/COP2 0x7fb00010
  // 0x00209ce8: swc1 $f20, 0($sp) // FPU float
  // 0x00209cec: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00209cf0: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00209cf4: COP1 FPU 0x46006506 // hitung 3D
  // 0x00209cf8: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x00209cfc: lui $at, 0x0059
  // 0x00209d00: lh $a2, -5344($at)
  // 0x00209d04: slti $v0, $a2, 128
  // 0x00209d08: bne $v0, $zero, -> 0x00209d1c
  // 0x00209d0c: nop
}
