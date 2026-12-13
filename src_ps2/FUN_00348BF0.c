// Tenchu Wrath of Heaven PS2 - FUN_00348BF0 size 64
int FUN_00348BF0(){
  // 0x00348bf0: addiu $sp, $sp, -96
  // 0x00348bf4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00348bf8: VU/COP2 0x7fb30030
  // 0x00348bfc: VU/COP2 0x7fb20020
  // 0x00348c00: VU/COP2 0x7fb10010
  // 0x00348c04: VU/COP2 0x7fb00000
  // 0x00348c08: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00348c0c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00348c10: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x00348c14: addiu $a1, $sp, 80
  // 0x00348c18: sll $v1, $a2, 4
  // 0x00348c1c: addu $v1, $a0, $v1
  // 0x00348c20: addiu $a0, $v1, 48
  // 0x00348c24: addiu $v1, $v1, 272
  // 0x00348c28: ldc1 $f8, 0($a0) // FPU double
  // 0x00348c2c: ldc1 $f9, 0($v1) // FPU double
}
