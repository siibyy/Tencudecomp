// Tenchu Wrath of Heaven PS2 - FUN_0021B950 size 64
int FUN_0021B950(){
  // 0x0021b950: addiu $sp, $sp, -336
  // 0x0021b954: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0021b958: VU/COP2 0x7fb20020
  // 0x0021b95c: VU/COP2 0x7fb10010
  // 0x0021b960: VU/COP2 0x7fb00000
  // 0x0021b964: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0021b968: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0021b96c: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x0021b970: addiu $a0, $s0, 32
  // 0x0021b974: ldc1 $f30, 0($a0) // FPU double
  // 0x0021b978: addiu $a1, $s0, 160
  // 0x0021b97c: addiu $a2, $zero, 9
  // 0x0021b980: jal 0x00269820
  // 0x0021b984: nop
  // 0x0021b988: lq $v0, 32($s2) // PS2 128-bit
  // 0x0021b98c: VU/COP2 0x7fa20050
}
