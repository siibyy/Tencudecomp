// Tenchu Wrath of Heaven PS2 - FUN_0028D0F0 size 64
int FUN_0028D0F0(){
  // 0x0028d0f0: addiu $sp, $sp, -368
  // 0x0028d0f4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0028d0f8: VU/COP2 0x7fb20030
  // 0x0028d0fc: VU/COP2 0x7fb10020
  // 0x0028d100: VU/COP2 0x7fb00010
  // 0x0028d104: swc1 $f20, 0($sp) // FPU float
  // 0x0028d108: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0028d10c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0028d110: COP1 FPU 0x46006506 // hitung 3D
  // 0x0028d114: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0028d118: lw $v0, 168($a0)
  // 0x0028d11c: lw $v0, 928($v0)
  // 0x0028d120: lw $v0, 0($v0)
  // 0x0028d124: addiu $a1, $sp, 336
  // 0x0028d128: addiu $v1, $v0, 64
  // 0x0028d12c: ldc1 $f8, 0($v1) // FPU double
}
