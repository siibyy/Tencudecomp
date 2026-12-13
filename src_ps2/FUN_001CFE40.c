// Tenchu Wrath of Heaven PS2 - FUN_001CFE40 size 64
int FUN_001CFE40(){
  // 0x001cfe40: addiu $sp, $sp, -48
  // 0x001cfe44: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001cfe48: VU/COP2 0x7fb10010
  // 0x001cfe4c: VU/COP2 0x7fb00000
  // 0x001cfe50: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001cfe54: addiu $a0, $zero, 1
  // 0x001cfe58: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001cfe5c: jal 0x00240520
  // 0x001cfe60: nop
  // 0x001cfe64: lw $a0, -28464($gp)
  // 0x001cfe68: jal 0x002b5e30
  // 0x001cfe6c: nop
  // 0x001cfe70: sw $v0, -28464($gp)
  // 0x001cfe74: lw $a0, -28464($gp)
  // 0x001cfe78: addiu $a1, $zero, 1
  // 0x001cfe7c: daddu $a2, $zero, $zero // 64-bit PS2
}
