// Tenchu Wrath of Heaven PS2 - FUN_002F1200 size 64
int FUN_002F1200(){
  // 0x002f1200: addiu $sp, $sp, -48
  // 0x002f1204: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002f1208: VU/COP2 0x7fb10010
  // 0x002f120c: VU/COP2 0x7fb00000
  // 0x002f1210: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002f1214: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002f1218: lw $a0, -28464($gp)
  // 0x002f121c: jal 0x002b5e30
  // 0x002f1220: nop
  // 0x002f1224: sw $v0, -28464($gp)
  // 0x002f1228: lw $a0, -28464($gp)
  // 0x002f122c: addiu $a1, $zero, 1
  // 0x002f1230: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002f1234: jal 0x002b7550
  // 0x002f1238: nop
  // 0x002f123c: sw $v0, -28464($gp)
}
