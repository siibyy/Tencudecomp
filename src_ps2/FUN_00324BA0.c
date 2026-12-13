// Tenchu Wrath of Heaven PS2 - FUN_00324BA0 size 64
int FUN_00324BA0(){
  // 0x00324ba0: addiu $sp, $sp, -80
  // 0x00324ba4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00324ba8: VU/COP2 0x7fb30030
  // 0x00324bac: VU/COP2 0x7fb20020
  // 0x00324bb0: VU/COP2 0x7fb10010
  // 0x00324bb4: VU/COP2 0x7fb00000
  // 0x00324bb8: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00324bbc: addiu $s3, $zero, 1
  // 0x00324bc0: lw $a0, -28464($gp)
  // 0x00324bc4: jal 0x002b5e30
  // 0x00324bc8: nop
  // 0x00324bcc: sw $v0, -28464($gp)
  // 0x00324bd0: lw $a0, -28464($gp)
  // 0x00324bd4: daddu $a1, $s3, $zero // 64-bit PS2
  // 0x00324bd8: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00324bdc: jal 0x002b7550
}
