// Tenchu Wrath of Heaven PS2 - FUN_0034CAF0 size 64
int FUN_0034CAF0(){
  // 0x0034caf0: addiu $sp, $sp, -80
  // 0x0034caf4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0034caf8: VU/COP2 0x7fb30030
  // 0x0034cafc: VU/COP2 0x7fb20020
  // 0x0034cb00: VU/COP2 0x7fb10010
  // 0x0034cb04: VU/COP2 0x7fb00000
  // 0x0034cb08: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0034cb0c: lw $s2, -28616($gp)
  // 0x0034cb10: lw $v0, -28608($gp)
  // 0x0034cb14: addiu $v0, $v0, 112
  // 0x0034cb18: ldc1 $f4, 0($v0) // FPU double
  // 0x0034cb1c: ldc1 $f5, 16($v0) // FPU double
  // 0x0034cb20: ldc1 $f6, 32($v0) // FPU double
  // 0x0034cb24: ldc1 $f7, 48($v0) // FPU double
  // 0x0034cb28: daddu $a0, $s2, $zero // 64-bit PS2
  // 0x0034cb2c: ori $at, $zero, 0xcac0
}
