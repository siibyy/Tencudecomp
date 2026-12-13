// Tenchu Wrath of Heaven PS2 - FUN_00329EA0 size 64
int FUN_00329EA0(){
  // 0x00329ea0: addiu $sp, $sp, -256
  // 0x00329ea4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00329ea8: VU/COP2 0x7fb30030
  // 0x00329eac: VU/COP2 0x7fb20020
  // 0x00329eb0: VU/COP2 0x7fb10010
  // 0x00329eb4: VU/COP2 0x7fb00000
  // 0x00329eb8: daddu $v0, $a0, $zero // 64-bit PS2
  // 0x00329ebc: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00329ec0: daddu $s2, $a3, $zero // 64-bit PS2
  // 0x00329ec4: addiu $s0, $zero, 8
  // 0x00329ec8: bne $s2, $zero, -> 0x00329ee8
  // 0x00329ecc: nop
  // 0x00329ed0: lw $a0, -28576($gp)
  // 0x00329ed4: addiu $a1, $v0, 48
  // 0x00329ed8: jal 0x00151ea0
  // 0x00329edc: nop
}
