// Tenchu Wrath of Heaven PS2 - FUN_00130E20 size 64
int FUN_00130E20(){
  // 0x00130e20: addiu $sp, $sp, -32
  // 0x00130e24: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00130e28: VU/COP2 0x7fb00000
  // 0x00130e2c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00130e30: addiu $v0, $zero, 128
  // 0x00130e34: sw $v0, 0($a1)
  // 0x00130e38: sw $v0, 1288($a0)
  // 0x00130e3c: addiu $v0, $zero, 35
  // 0x00130e40: sh $v0, 1272($a0)
  // 0x00130e44: sw $zero, 1276($a0)
  // 0x00130e48: lw $v0, 1264($a0)
  // 0x00130e4c: addiu $a0, $v0, 32
  // 0x00130e50: addiu $a1, $s0, 32
  // 0x00130e54: jal 0x00152070
  // 0x00130e58: nop
  // 0x00130e5c: swc1 $f0, 292($s0) // FPU float
}
