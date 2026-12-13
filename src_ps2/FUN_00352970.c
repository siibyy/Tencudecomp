// Tenchu Wrath of Heaven PS2 - FUN_00352970 size 64
int FUN_00352970(){
  // 0x00352970: addiu $sp, $sp, -384
  // 0x00352974: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00352978: VU/COP2 0x7fb30030
  // 0x0035297c: VU/COP2 0x7fb20020
  // 0x00352980: VU/COP2 0x7fb10010
  // 0x00352984: VU/COP2 0x7fb00000
  // 0x00352988: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0035298c: lw $v1, -28608($gp)
  // 0x00352990: addiu $v1, $v1, 112
  // 0x00352994: ldc1 $f4, 0($v1) // FPU double
  // 0x00352998: ldc1 $f5, 16($v1) // FPU double
  // 0x0035299c: ldc1 $f6, 32($v1) // FPU double
  // 0x003529a0: ldc1 $f7, 48($v1) // FPU double
  // 0x003529a4: addiu $v1, $zero, 320
  // 0x003529a8: sw $v1, 224($sp)
  // 0x003529ac: addiu $v1, $zero, 2568
}
