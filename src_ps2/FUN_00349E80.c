// Tenchu Wrath of Heaven PS2 - FUN_00349E80 size 64
int FUN_00349E80(){
  // 0x00349e80: addiu $sp, $sp, -80
  // 0x00349e84: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00349e88: VU/COP2 0x7fb30030
  // 0x00349e8c: VU/COP2 0x7fb20020
  // 0x00349e90: VU/COP2 0x7fb10010
  // 0x00349e94: VU/COP2 0x7fb00000
  // 0x00349e98: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00349e9c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00349ea0: addiu $s0, $zero, 1
  // 0x00349ea4: lw $a0, -28464($gp)
  // 0x00349ea8: jal 0x002b5e30
  // 0x00349eac: nop
  // 0x00349eb0: sw $v0, -28464($gp)
  // 0x00349eb4: lw $a0, -28464($gp)
  // 0x00349eb8: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x00349ebc: daddu $a2, $zero, $zero // 64-bit PS2
}
