// Tenchu Wrath of Heaven PS2 - FUN_00377B80 size 64
int FUN_00377B80(){
  // 0x00377b80: addiu $sp, $sp, -80
  // 0x00377b84: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00377b88: VU/COP2 0x7fb30030
  // 0x00377b8c: VU/COP2 0x7fb20020
  // 0x00377b90: VU/COP2 0x7fb10010
  // 0x00377b94: VU/COP2 0x7fb00000
  // 0x00377b98: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00377b9c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00377ba0: addiu $s0, $zero, 1
  // 0x00377ba4: lw $a0, -28464($gp)
  // 0x00377ba8: jal 0x002b5e30
  // 0x00377bac: nop
  // 0x00377bb0: sw $v0, -28464($gp)
  // 0x00377bb4: lw $a0, -28464($gp)
  // 0x00377bb8: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x00377bbc: daddu $a2, $zero, $zero // 64-bit PS2
}
