// Tenchu Wrath of Heaven PS2 - FUN_003482C0 size 64
int FUN_003482C0(){
  // 0x003482c0: addiu $sp, $sp, -304
  // 0x003482c4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x003482c8: VU/COP2 0x7fb20020
  // 0x003482cc: VU/COP2 0x7fb10010
  // 0x003482d0: VU/COP2 0x7fb00000
  // 0x003482d4: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x003482d8: lw $v1, -28608($gp)
  // 0x003482dc: addiu $v1, $v1, 112
  // 0x003482e0: ldc1 $f4, 0($v1) // FPU double
  // 0x003482e4: ldc1 $f5, 16($v1) // FPU double
  // 0x003482e8: ldc1 $f6, 32($v1) // FPU double
  // 0x003482ec: ldc1 $f7, 48($v1) // FPU double
  // 0x003482f0: addiu $v1, $zero, 64
  // 0x003482f4: sw $v1, 208($sp)
  // 0x003482f8: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x003482fc: beq $zero, $zero, -> 0x00348454
}
