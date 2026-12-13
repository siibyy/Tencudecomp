// Tenchu Wrath of Heaven PS2 - FUN_00266AA0 size 64
int FUN_00266AA0(){
  // 0x00266aa0: addiu $sp, $sp, -32
  // 0x00266aa4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00266aa8: VU/COP2 0x7fb00000
  // 0x00266aac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00266ab0: lw $v0, 944($a0)
  // 0x00266ab4: addiu $v0, $v0, 1
  // 0x00266ab8: sw $v0, 944($a0)
  // 0x00266abc: lw $a0, -28464($gp)
  // 0x00266ac0: lw $a1, 944($s0)
  // 0x00266ac4: jal 0x002b96a0
  // 0x00266ac8: nop
  // 0x00266acc: sw $v0, -28464($gp)
  // 0x00266ad0: lw $v1, -28788($gp)
  // 0x00266ad4: sll $v0, $v1, 3
  // 0x00266ad8: unknown op=0x00 raw=0x00431023
  // 0x00266adc: sll $v0, $v0, 2
}
