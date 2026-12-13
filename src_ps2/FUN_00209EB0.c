// Tenchu Wrath of Heaven PS2 - FUN_00209EB0 size 64
int FUN_00209EB0(){
  // 0x00209eb0: addiu $sp, $sp, -64
  // 0x00209eb4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00209eb8: VU/COP2 0x7fb20020
  // 0x00209ebc: VU/COP2 0x7fb10010
  // 0x00209ec0: VU/COP2 0x7fb00000
  // 0x00209ec4: lui $a0, 0x0059
  // 0x00209ec8: addiu $a0, $a0, -6048
  // 0x00209ecc: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00209ed0: addiu $a2, $zero, 736
  // 0x00209ed4: jal 0x00121cd8
  // 0x00209ed8: nop
  // 0x00209edc: addiu $s1, $zero, 1
  // 0x00209ee0: addiu $v1, $zero, 1
  // 0x00209ee4: lui $v0, 0x0059
  // 0x00209ee8: addiu $v0, $v0, -5324
  // 0x00209eec: addu $v0, $v0, $s1
}
