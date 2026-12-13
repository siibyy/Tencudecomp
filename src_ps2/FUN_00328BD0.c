// Tenchu Wrath of Heaven PS2 - FUN_00328BD0 size 64
int FUN_00328BD0(){
  // 0x00328bd0: addiu $sp, $sp, -80
  // 0x00328bd4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00328bd8: VU/COP2 0x7fb30030
  // 0x00328bdc: VU/COP2 0x7fb20020
  // 0x00328be0: VU/COP2 0x7fb10010
  // 0x00328be4: VU/COP2 0x7fb00000
  // 0x00328be8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00328bec: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00328bf0: addiu $s0, $zero, 1
  // 0x00328bf4: lw $a0, -28464($gp)
  // 0x00328bf8: jal 0x002b5e30
  // 0x00328bfc: nop
  // 0x00328c00: sw $v0, -28464($gp)
  // 0x00328c04: lw $a0, -28464($gp)
  // 0x00328c08: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x00328c0c: daddu $a2, $zero, $zero // 64-bit PS2
}
