// Tenchu Wrath of Heaven PS2 - FUN_0012E7F0 size 64
int FUN_0012E7F0(){
  // 0x0012e7f0: addiu $sp, $sp, -80
  // 0x0012e7f4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0012e7f8: VU/COP2 0x7fb30030
  // 0x0012e7fc: VU/COP2 0x7fb20020
  // 0x0012e800: VU/COP2 0x7fb10010
  // 0x0012e804: VU/COP2 0x7fb00000
  // 0x0012e808: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0012e80c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0012e810: addiu $s0, $zero, 1
  // 0x0012e814: lw $a0, -28464($gp)
  // 0x0012e818: jal 0x002b5e30
  // 0x0012e81c: nop
  // 0x0012e820: sw $v0, -28464($gp)
  // 0x0012e824: lw $a0, -28464($gp)
  // 0x0012e828: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x0012e82c: daddu $a2, $zero, $zero // 64-bit PS2
}
