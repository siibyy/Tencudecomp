// Tenchu Wrath of Heaven PS2 - FUN_00375360 size 64
int FUN_00375360(){
  // 0x00375360: addiu $sp, $sp, -96
  // 0x00375364: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00375368: VU/COP2 0x7fb30030
  // 0x0037536c: VU/COP2 0x7fb20020
  // 0x00375370: VU/COP2 0x7fb10010
  // 0x00375374: VU/COP2 0x7fb00000
  // 0x00375378: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0037537c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00375380: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x00375384: addiu $s0, $zero, 1
  // 0x00375388: lw $a0, -28464($gp)
  // 0x0037538c: jal 0x002b5e30
  // 0x00375390: nop
  // 0x00375394: sw $v0, -28464($gp)
  // 0x00375398: lw $a0, -28464($gp)
  // 0x0037539c: daddu $a1, $s0, $zero // 64-bit PS2
}
