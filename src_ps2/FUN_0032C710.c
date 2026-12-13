// Tenchu Wrath of Heaven PS2 - FUN_0032C710 size 64
int FUN_0032C710(){
  // 0x0032c710: addiu $sp, $sp, -288
  // 0x0032c714: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x0032c718: VU/COP2 0x7fb50050
  // 0x0032c71c: VU/COP2 0x7fb40040
  // 0x0032c720: VU/COP2 0x7fb30030
  // 0x0032c724: VU/COP2 0x7fb20020
  // 0x0032c728: VU/COP2 0x7fb10010
  // 0x0032c72c: VU/COP2 0x7fb00000
  // 0x0032c730: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x0032c734: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x0032c738: daddu $s5, $a2, $zero // 64-bit PS2
  // 0x0032c73c: daddu $s2, $a3, $zero // 64-bit PS2
  // 0x0032c740: addiu $s0, $zero, 8
  // 0x0032c744: bne $s2, $zero, -> 0x0032c764
  // 0x0032c748: nop
  // 0x0032c74c: lw $a0, -28576($gp)
}
