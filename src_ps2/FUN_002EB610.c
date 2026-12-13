// Tenchu Wrath of Heaven PS2 - FUN_002EB610 size 64
int FUN_002EB610(){
  // 0x002eb610: addiu $sp, $sp, -160
  // 0x002eb614: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002eb618: VU/COP2 0x7fb30030
  // 0x002eb61c: VU/COP2 0x7fb20020
  // 0x002eb620: VU/COP2 0x7fb10010
  // 0x002eb624: VU/COP2 0x7fb00000
  // 0x002eb628: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x002eb62c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002eb630: addiu $v0, $zero, 72
  // 0x002eb634: sw $v0, 100($sp)
  // 0x002eb638: lw $a0, -28464($gp)
  // 0x002eb63c: addiu $a1, $sp, 80
  // 0x002eb640: jal 0x002b6b10
  // 0x002eb644: nop
  // 0x002eb648: sw $v0, -28464($gp)
  // 0x002eb64c: daddu $s1, $zero, $zero // 64-bit PS2
}
