// Tenchu Wrath of Heaven PS2 - FUN_00343080 size 64
int FUN_00343080(){
  // 0x00343080: addiu $sp, $sp, -240
  // 0x00343084: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00343088: VU/COP2 0x7fb20020
  // 0x0034308c: VU/COP2 0x7fb10010
  // 0x00343090: VU/COP2 0x7fb00000
  // 0x00343094: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00343098: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0034309c: lw $v1, -28608($gp)
  // 0x003430a0: addiu $v1, $v1, 112
  // 0x003430a4: ldc1 $f4, 0($v1) // FPU double
  // 0x003430a8: ldc1 $f5, 16($v1) // FPU double
  // 0x003430ac: ldc1 $f6, 32($v1) // FPU double
  // 0x003430b0: ldc1 $f7, 48($v1) // FPU double
  // 0x003430b4: addiu $v1, $zero, 320
  // 0x003430b8: sw $v1, 208($sp)
  // 0x003430bc: addiu $v1, $zero, 2568
}
