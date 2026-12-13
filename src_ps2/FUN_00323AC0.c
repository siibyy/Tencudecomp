// Tenchu Wrath of Heaven PS2 - FUN_00323AC0 size 64
int FUN_00323AC0(){
  // 0x00323ac0: addiu $sp, $sp, -80
  // 0x00323ac4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00323ac8: VU/COP2 0x7fb30030
  // 0x00323acc: VU/COP2 0x7fb20020
  // 0x00323ad0: VU/COP2 0x7fb10010
  // 0x00323ad4: VU/COP2 0x7fb00000
  // 0x00323ad8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00323adc: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00323ae0: addiu $s0, $zero, 1
  // 0x00323ae4: lw $a0, -28464($gp)
  // 0x00323ae8: jal 0x002b5e30
  // 0x00323aec: nop
  // 0x00323af0: sw $v0, -28464($gp)
  // 0x00323af4: lw $a0, -28464($gp)
  // 0x00323af8: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x00323afc: daddu $a2, $zero, $zero // 64-bit PS2
}
