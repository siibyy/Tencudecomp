// Tenchu Wrath of Heaven PS2 - FUN_003278F0 size 64
int FUN_003278F0(){
  // 0x003278f0: addiu $sp, $sp, -240
  // 0x003278f4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x003278f8: VU/COP2 0x7fb20020
  // 0x003278fc: VU/COP2 0x7fb10010
  // 0x00327900: VU/COP2 0x7fb00000
  // 0x00327904: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00327908: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0032790c: lw $v1, -28608($gp)
  // 0x00327910: addiu $v1, $v1, 112
  // 0x00327914: ldc1 $f4, 0($v1) // FPU double
  // 0x00327918: ldc1 $f5, 16($v1) // FPU double
  // 0x0032791c: ldc1 $f6, 32($v1) // FPU double
  // 0x00327920: ldc1 $f7, 48($v1) // FPU double
  // 0x00327924: addiu $v1, $zero, 320
  // 0x00327928: sw $v1, 208($sp)
  // 0x0032792c: addiu $v1, $zero, 2568
}
