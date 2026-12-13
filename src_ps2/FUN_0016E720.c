// Tenchu Wrath of Heaven PS2 - FUN_0016E720 size 64
int FUN_0016E720(){
  // 0x0016e720: addiu $sp, $sp, -128
  // 0x0016e724: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0016e728: VU/COP2 0x7fb30030
  // 0x0016e72c: VU/COP2 0x7fb20020
  // 0x0016e730: VU/COP2 0x7fb10010
  // 0x0016e734: VU/COP2 0x7fb00000
  // 0x0016e738: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0016e73c: lw $s1, 92($a0)
  // 0x0016e740: daddu $s3, $zero, $zero // 64-bit PS2
  // 0x0016e744: lw $a1, 56($a0)
  // 0x0016e748: lw $v1, 60($a0)
  // 0x0016e74c: bne $a1, $v1, -> 0x0016f9d4
  // 0x0016e750: nop
  // 0x0016e754: lw $s2, 0($s1)
  // 0x0016e758: addiu $s1, $s1, 4
  // 0x0016e75c: lui $v1, 0xff00
}
