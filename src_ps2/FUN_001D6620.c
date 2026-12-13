// Tenchu Wrath of Heaven PS2 - FUN_001D6620 size 64
int FUN_001D6620(){
  // 0x001d6620: addiu $sp, $sp, -224
  // 0x001d6624: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001d6628: VU/COP2 0x7fb10010
  // 0x001d662c: VU/COP2 0x7fb00000
  // 0x001d6630: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001d6634: lw $v1, -28608($gp)
  // 0x001d6638: addiu $v1, $v1, 112
  // 0x001d663c: ldc1 $f4, 0($v1) // FPU double
  // 0x001d6640: ldc1 $f5, 16($v1) // FPU double
  // 0x001d6644: ldc1 $f6, 32($v1) // FPU double
  // 0x001d6648: ldc1 $f7, 48($v1) // FPU double
  // 0x001d664c: addiu $v1, $zero, 320
  // 0x001d6650: sw $v1, 192($sp)
  // 0x001d6654: addiu $v1, $zero, 8
  // 0x001d6658: sh $v1, 182($sp)
  // 0x001d665c: sh $v1, 178($sp)
}
