// Tenchu Wrath of Heaven PS2 - FUN_00228AB0 size 64
int FUN_00228AB0(){
  // 0x00228ab0: addiu $sp, $sp, -80
  // 0x00228ab4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00228ab8: VU/COP2 0x7fb30030
  // 0x00228abc: VU/COP2 0x7fb20020
  // 0x00228ac0: VU/COP2 0x7fb10010
  // 0x00228ac4: VU/COP2 0x7fb00000
  // 0x00228ac8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00228acc: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00228ad0: beq $zero, $zero, -> 0x00228b74
  // 0x00228ad4: nop
  // 0x00228ad8: sll $s2, $s0, 2
  // 0x00228adc: addu $v1, $s2, $s3
  // 0x00228ae0: addiu $s1, $v1, 304
  // 0x00228ae4: lw $v0, 304($v1)
  // 0x00228ae8: addiu $v0, $v0, -1
  // 0x00228aec: sw $v0, 304($v1)
}
