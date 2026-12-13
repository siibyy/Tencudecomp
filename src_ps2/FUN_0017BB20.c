// Tenchu Wrath of Heaven PS2 - FUN_0017BB20 size 64
int FUN_0017BB20(){
  // 0x0017bb20: addiu $sp, $sp, -512
  // 0x0017bb24: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0017bb28: VU/COP2 0x7fb10010
  // 0x0017bb2c: VU/COP2 0x7fb00000
  // 0x0017bb30: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0017bb34: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0017bb38: addiu $v0, $sp, 80
  // 0x0017bb3c: lq $t0, 0($a0) // PS2 128-bit
  // 0x0017bb40: VU/COP2 0x7c480000
  // 0x0017bb44: lui $v0, 0x3f80
  // 0x0017bb48: sw $v0, 112($sp)
  // 0x0017bb4c: sw $zero, 208($sp)
  // 0x0017bb50: lwc2 $vf0, 84($sp) // VU PS2
  // 0x0017bb54: COP1 FPU 0x46000007 // hitung 3D
  // 0x0017bb58: swc1 $f0, 212($sp) // FPU float
  // 0x0017bb5c: sw $zero, 216($sp)
}
