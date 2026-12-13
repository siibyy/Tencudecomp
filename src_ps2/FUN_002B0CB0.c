// Tenchu Wrath of Heaven PS2 - FUN_002B0CB0 size 64
int FUN_002B0CB0(){
  // 0x002b0cb0: addiu $sp, $sp, -48
  // 0x002b0cb4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002b0cb8: VU/COP2 0x7fb10010
  // 0x002b0cbc: VU/COP2 0x7fb00000
  // 0x002b0cc0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002b0cc4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002b0cc8: beq $zero, $zero, -> 0x002b0d70
  // 0x002b0ccc: nop
  // 0x002b0cd0: addiu $v1, $zero, 48
  // 0x002b0cd4: sll $a2, $s0, 2
  // 0x002b0cd8: addiu $v0, $gp, -31048
  // 0x002b0cdc: addu $a1, $v0, $a2
  // 0x002b0ce0: lw $v0, 0($a1)
  // 0x002b0ce4: sw $v1, 760($v0)
  // 0x002b0ce8: lw $a0, 0($a1)
  // 0x002b0cec: sll $v1, $s1, 5
}
