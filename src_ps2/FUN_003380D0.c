// Tenchu Wrath of Heaven PS2 - FUN_003380D0 size 64
int FUN_003380D0(){
  // 0x003380d0: addiu $sp, $sp, -80
  // 0x003380d4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x003380d8: VU/COP2 0x7fb30030
  // 0x003380dc: VU/COP2 0x7fb20020
  // 0x003380e0: VU/COP2 0x7fb10010
  // 0x003380e4: VU/COP2 0x7fb00000
  // 0x003380e8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x003380ec: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x003380f0: addiu $s0, $zero, 1
  // 0x003380f4: lw $a0, -28464($gp)
  // 0x003380f8: jal 0x002b5e30
  // 0x003380fc: nop
  // 0x00338100: sw $v0, -28464($gp)
  // 0x00338104: lw $a0, -28464($gp)
  // 0x00338108: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x0033810c: daddu $a2, $zero, $zero // 64-bit PS2
}
