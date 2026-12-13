// Tenchu Wrath of Heaven PS2 - FUN_002B1130 size 64
int FUN_002B1130(){
  // 0x002b1130: lw $v1, -27988($gp)
  // 0x002b1134: unknown op=0x28 raw=0xa064005e
  // 0x002b1138: jr $ra
  // 0x002b113c: nop
  // 0x002b1140: addiu $sp, $sp, -32
  // 0x002b1144: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002b1148: VU/COP2 0x7fb00000
  // 0x002b114c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002b1150: sw $zero, -28432($gp)
  // 0x002b1154: lw $a0, 40($a0)
  // 0x002b1158: addiu $v1, $zero, 18
  // 0x002b115c: beq $a0, $v1, -> 0x002b14a4
  // 0x002b1160: nop
  // 0x002b1164: addiu $v1, $zero, 17
  // 0x002b1168: beq $a0, $v1, -> 0x002b1468
  // 0x002b116c: nop
}
