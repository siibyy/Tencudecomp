// Tenchu Wrath of Heaven PS2 - FUN_00130F20 size 64
int FUN_00130F20(){
  // 0x00130f20: addiu $sp, $sp, -32
  // 0x00130f24: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00130f28: VU/COP2 0x7fb00000
  // 0x00130f2c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00130f30: addiu $v0, $zero, 41
  // 0x00130f34: sh $v0, 1272($a0)
  // 0x00130f38: lw $v0, 1264($a0)
  // 0x00130f3c: addiu $a0, $v0, 32
  // 0x00130f40: addiu $a1, $s0, 32
  // 0x00130f44: jal 0x00152070
  // 0x00130f48: nop
  // 0x00130f4c: swc1 $f0, 292($s0) // FPU float
  // 0x00130f50: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00130f54: lq $s0, 0($sp) // PS2 128-bit
  // 0x00130f58: addiu $sp, $sp, 32
  // 0x00130f5c: jr $ra
}
