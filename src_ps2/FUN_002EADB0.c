// Tenchu Wrath of Heaven PS2 - FUN_002EADB0 size 64
int FUN_002EADB0(){
  // 0x002eadb0: addiu $sp, $sp, -144
  // 0x002eadb4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002eadb8: VU/COP2 0x7fb30030
  // 0x002eadbc: VU/COP2 0x7fb20020
  // 0x002eadc0: VU/COP2 0x7fb10010
  // 0x002eadc4: VU/COP2 0x7fb00000
  // 0x002eadc8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x002eadcc: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002eadd0: addiu $v0, $zero, 72
  // 0x002eadd4: sw $v0, 100($sp)
  // 0x002eadd8: lw $a0, -28464($gp)
  // 0x002eaddc: addiu $a1, $sp, 80
  // 0x002eade0: jal 0x002b6a30
  // 0x002eade4: nop
  // 0x002eade8: sw $v0, -28464($gp)
  // 0x002eadec: daddu $s1, $zero, $zero // 64-bit PS2
}
