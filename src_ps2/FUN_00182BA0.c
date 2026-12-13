// Tenchu Wrath of Heaven PS2 - FUN_00182BA0 size 64
int FUN_00182BA0(){
  // 0x00182ba0: addiu $sp, $sp, -80
  // 0x00182ba4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00182ba8: VU/COP2 0x7fb30030
  // 0x00182bac: VU/COP2 0x7fb20020
  // 0x00182bb0: VU/COP2 0x7fb10010
  // 0x00182bb4: VU/COP2 0x7fb00000
  // 0x00182bb8: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00182bbc: addiu $s2, $zero, 1
  // 0x00182bc0: unknown op=0x21 raw=0x8483007c
  // 0x00182bc4: beq $v1, $zero, -> 0x00182d18
  // 0x00182bc8: nop
  // 0x00182bcc: lw $a0, -28464($gp)
  // 0x00182bd0: jal 0x002b5e30
  // 0x00182bd4: nop
  // 0x00182bd8: sw $v0, -28464($gp)
  // 0x00182bdc: lw $a0, -28464($gp)
}
