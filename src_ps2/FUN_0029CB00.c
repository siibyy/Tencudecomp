// Tenchu Wrath of Heaven PS2 - FUN_0029CB00 size 64
int FUN_0029CB00(){
  // 0x0029cb00: addiu $sp, $sp, -112
  // 0x0029cb04: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0029cb08: VU/COP2 0x7fb00000
  // 0x0029cb0c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0029cb10: addiu $v0, $sp, 32
  // 0x0029cb14: ldc1 $f8, 0($a1) // FPU double
  // 0x0029cb18: ldc1 $f9, 0($a2) // FPU double
  // 0x0029cb1c: COP2 VU 0x4bc9426c // Vector Unit PS2
  // 0x0029cb20: lwu $t1, 0($v0) // PS2 LWU
  // 0x0029cb24: lui $v0, 0x3f80
  // 0x0029cb28: sw $v0, 44($sp)
  // 0x0029cb2c: lwc2 $vf12, 32($sp) // VU PS2
  // 0x0029cb30: lwc2 $vf13, 40($sp) // VU PS2
  // 0x0029cb34: jal 0x00152040
  // 0x0029cb38: nop
  // 0x0029cb3c: COP1 FPU 0x46000306 // hitung 3D
}
