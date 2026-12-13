// Tenchu Wrath of Heaven PS2 - FUN_00340DC0 size 64
int FUN_00340DC0(){
  // 0x00340dc0: addiu $sp, $sp, -96
  // 0x00340dc4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00340dc8: VU/COP2 0x7fb30030
  // 0x00340dcc: VU/COP2 0x7fb20020
  // 0x00340dd0: VU/COP2 0x7fb10010
  // 0x00340dd4: VU/COP2 0x7fb00000
  // 0x00340dd8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00340ddc: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00340de0: addiu $s1, $zero, 1
  // 0x00340de4: unknown op=0x21 raw=0x84830038
  // 0x00340de8: beq $v1, $zero, -> 0x00341000
  // 0x00340dec: nop
  // 0x00340df0: lw $a0, -28464($gp)
  // 0x00340df4: jal 0x002b5e30
  // 0x00340df8: nop
  // 0x00340dfc: sw $v0, -28464($gp)
}
