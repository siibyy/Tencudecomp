// Tenchu Wrath of Heaven PS2 - FUN_002FCEF0 size 64
int FUN_002FCEF0(){
  // 0x002fcef0: addiu $sp, $sp, -32
  // 0x002fcef4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002fcef8: VU/COP2 0x7fb00000
  // 0x002fcefc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002fcf00: jal 0x00115ba0
  // 0x002fcf04: nop
  // 0x002fcf08: lui $a0, 0x1000
  // 0x002fcf0c: ori $v0, $a0, 0xf520
  // 0x002fcf10: lw $v1, 0($v0)
  // 0x002fcf14: lui $v0, 0x0001
  // 0x002fcf18: or $v0, $v1, $v0
  // 0x002fcf1c: ori $v1, $a0, 0xf590
  // 0x002fcf20: sw $v0, 0($v1)
  // 0x002fcf24: lui $at, 0x1001
  // 0x002fcf28: sw $s0, -20480($at)
  // 0x002fcf2c: lui $at, 0x1001
}
