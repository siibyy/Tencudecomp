// Tenchu Wrath of Heaven PS2 - FUN_002B8620 size 64
int FUN_002B8620(){
  // 0x002b8620: addiu $sp, $sp, -400
  // 0x002b8624: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x002b8628: VU/COP2 0x7fb40040
  // 0x002b862c: VU/COP2 0x7fb30030
  // 0x002b8630: VU/COP2 0x7fb20020
  // 0x002b8634: VU/COP2 0x7fb10010
  // 0x002b8638: VU/COP2 0x7fb00000
  // 0x002b863c: lw $v0, -28608($gp)
  // 0x002b8640: addiu $v0, $v0, 112
  // 0x002b8644: ldc1 $f4, 0($v0) // FPU double
  // 0x002b8648: ldc1 $f5, 16($v0) // FPU double
  // 0x002b864c: ldc1 $f6, 32($v0) // FPU double
  // 0x002b8650: ldc1 $f7, 48($v0) // FPU double
  // 0x002b8654: addiu $v0, $zero, 64
  // 0x002b8658: movz $v0, $zero, $a3 // pindah kalau nol
  // 0x002b865c: sw $v0, 392($sp)
}
