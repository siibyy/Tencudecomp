// Tenchu Wrath of Heaven PS2 - FUN_00378550 size 64
int FUN_00378550(){
  // 0x00378550: addiu $sp, $sp, -80
  // 0x00378554: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00378558: VU/COP2 0x7fb30030
  // 0x0037855c: VU/COP2 0x7fb20020
  // 0x00378560: VU/COP2 0x7fb10010
  // 0x00378564: VU/COP2 0x7fb00000
  // 0x00378568: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0037856c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00378570: addiu $s0, $zero, 1
  // 0x00378574: lw $a0, -28464($gp)
  // 0x00378578: jal 0x002b5e30
  // 0x0037857c: nop
  // 0x00378580: sw $v0, -28464($gp)
  // 0x00378584: lw $a0, -28464($gp)
  // 0x00378588: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x0037858c: daddu $a2, $zero, $zero // 64-bit PS2
}
