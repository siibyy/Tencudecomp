// Tenchu Wrath of Heaven PS2 - FUN_00130F90 size 64
int FUN_00130F90(){
  // 0x00130f90: addiu $sp, $sp, -32
  // 0x00130f94: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00130f98: VU/COP2 0x7fb00000
  // 0x00130f9c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00130fa0: addiu $v0, $zero, 128
  // 0x00130fa4: sw $v0, 0($a1)
  // 0x00130fa8: sw $v0, 1288($a0)
  // 0x00130fac: addiu $v0, $zero, 35
  // 0x00130fb0: sh $v0, 1272($a0)
  // 0x00130fb4: sw $zero, 1276($a0)
  // 0x00130fb8: lw $v0, 1264($a0)
  // 0x00130fbc: addiu $a0, $v0, 32
  // 0x00130fc0: addiu $a1, $s0, 32
  // 0x00130fc4: jal 0x00152070
  // 0x00130fc8: nop
  // 0x00130fcc: swc1 $f0, 292($s0) // FPU float
}
