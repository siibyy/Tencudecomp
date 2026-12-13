// Tenchu Wrath of Heaven PS2 - FUN_002E8D10 size 64
int FUN_002E8D10(){
  // 0x002e8d10: addiu $sp, $sp, -96
  // 0x002e8d14: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002e8d18: VU/COP2 0x7fb10020
  // 0x002e8d1c: VU/COP2 0x7fb00010
  // 0x002e8d20: swc1 $f20, 0($sp) // FPU float
  // 0x002e8d24: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002e8d28: addiu $a1, $zero, 1
  // 0x002e8d2c: lw $v1, 576($a0)
  // 0x002e8d30: sb $a1, 137($v1)
  // 0x002e8d34: lui $v1, 0x3f80
  // 0x002e8d38: COP1 FPU 0x4483a000 // hitung 3D
  // 0x002e8d3c: lw $v1, 580($a0)
  // 0x002e8d40: lw $a0, 212($v1)
  // 0x002e8d44: lui $v1, 0x000f
  // 0x002e8d48: and $v1, $a0, $v1
  // 0x002e8d4c: lui $a0, 0x0008
}
