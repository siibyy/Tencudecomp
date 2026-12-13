// Tenchu Wrath of Heaven PS2 - FUN_002F1EC0 size 64
int FUN_002F1EC0(){
  // 0x002f1ec0: addiu $sp, $sp, -48
  // 0x002f1ec4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002f1ec8: VU/COP2 0x7fb10010
  // 0x002f1ecc: VU/COP2 0x7fb00000
  // 0x002f1ed0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002f1ed4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002f1ed8: lw $a0, -28464($gp)
  // 0x002f1edc: jal 0x002b5e30
  // 0x002f1ee0: nop
  // 0x002f1ee4: sw $v0, -28464($gp)
  // 0x002f1ee8: lw $a0, -28464($gp)
  // 0x002f1eec: addiu $a1, $zero, 1
  // 0x002f1ef0: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002f1ef4: jal 0x002b7550
  // 0x002f1ef8: nop
  // 0x002f1efc: sw $v0, -28464($gp)
}
