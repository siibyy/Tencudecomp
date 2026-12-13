// Tenchu Wrath of Heaven PS2 - FUN_002FEAB0 size 64
int FUN_002FEAB0(){
  // 0x002feab0: addiu $sp, $sp, -32
  // 0x002feab4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002feab8: VU/COP2 0x7fb00000
  // 0x002feabc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002feac0: jal 0x002fea90
  // 0x002feac4: nop
  // 0x002feac8: beq $v0, $zero, -> 0x002feadc
  // 0x002feacc: nop
  // 0x002fead0: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002fead4: beq $zero, $zero, -> 0x002feb2c
  // 0x002fead8: nop
  // 0x002feadc: lw $a0, 16($s0)
  // 0x002feae0: lw $v1, 8($s0)
  // 0x002feae4: lw $v0, 12($s0)
  // 0x002feae8: unknown op=0x00 raw=0x00621023
  // 0x002feaec: addu $v0, $a0, $v0
}
