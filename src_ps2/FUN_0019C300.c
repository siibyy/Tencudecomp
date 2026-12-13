// Tenchu Wrath of Heaven PS2 - FUN_0019C300 size 64
int FUN_0019C300(){
  // 0x0019c300: addiu $sp, $sp, -256
  // 0x0019c304: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0019c308: VU/COP2 0x7fb30030
  // 0x0019c30c: VU/COP2 0x7fb20020
  // 0x0019c310: VU/COP2 0x7fb10010
  // 0x0019c314: VU/COP2 0x7fb00000
  // 0x0019c318: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x0019c31c: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x0019c320: lw $v1, -28608($gp)
  // 0x0019c324: addiu $v1, $v1, 112
  // 0x0019c328: ldc1 $f4, 0($v1) // FPU double
  // 0x0019c32c: ldc1 $f5, 16($v1) // FPU double
  // 0x0019c330: ldc1 $f6, 32($v1) // FPU double
  // 0x0019c334: ldc1 $f7, 48($v1) // FPU double
  // 0x0019c338: addiu $v1, $zero, 320
  // 0x0019c33c: sw $v1, 224($sp)
}
