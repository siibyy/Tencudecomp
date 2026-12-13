// Tenchu Wrath of Heaven PS2 - FUN_00130ED0 size 64
int FUN_00130ED0(){
  // 0x00130ed0: addiu $sp, $sp, -32
  // 0x00130ed4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00130ed8: VU/COP2 0x7fb00000
  // 0x00130edc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00130ee0: addiu $v0, $zero, 2
  // 0x00130ee4: sw $v0, 1192($a0)
  // 0x00130ee8: lw $v0, 1264($a0)
  // 0x00130eec: addiu $a0, $v0, 32
  // 0x00130ef0: addiu $a1, $s0, 32
  // 0x00130ef4: jal 0x00152070
  // 0x00130ef8: nop
  // 0x00130efc: swc1 $f0, 292($s0) // FPU float
  // 0x00130f00: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00130f04: lq $s0, 0($sp) // PS2 128-bit
  // 0x00130f08: addiu $sp, $sp, 32
  // 0x00130f0c: jr $ra
}
