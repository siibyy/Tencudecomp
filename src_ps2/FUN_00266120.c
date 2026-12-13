// Tenchu Wrath of Heaven PS2 - FUN_00266120 size 64
int FUN_00266120(){
  // 0x00266120: addiu $sp, $sp, -112
  // 0x00266124: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00266128: VU/COP2 0x7fb50050
  // 0x0026612c: VU/COP2 0x7fb40040
  // 0x00266130: VU/COP2 0x7fb30030
  // 0x00266134: VU/COP2 0x7fb20020
  // 0x00266138: VU/COP2 0x7fb10010
  // 0x0026613c: VU/COP2 0x7fb00000
  // 0x00266140: daddu $s5, $a0, $zero // 64-bit PS2
  // 0x00266144: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x00266148: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x0026614c: daddu $s3, $zero, $zero // 64-bit PS2
  // 0x00266150: lw $s0, 388($a0)
  // 0x00266154: bne $s0, $zero, -> 0x00266168
  // 0x00266158: nop
  // 0x0026615c: daddu $v0, $zero, $zero // 64-bit PS2
}
