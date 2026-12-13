// Tenchu Wrath of Heaven PS2 - FUN_0023EC10 size 64
int FUN_0023EC10(){
  // 0x0023ec10: lw $v1, 788($a0)
  // 0x0023ec14: ori $v1, $v1, 0x0040
  // 0x0023ec18: sw $v1, 788($a0)
  // 0x0023ec1c: swc1 $f12, 840($a0) // FPU float
  // 0x0023ec20: sw $zero, 844($a0)
  // 0x0023ec24: swc1 $f13, 848($a0) // FPU float
  // 0x0023ec28: jr $ra
  // 0x0023ec2c: nop
  // 0x0023ec30: addiu $sp, $sp, -48
  // 0x0023ec34: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0023ec38: VU/COP2 0x7fb10010
  // 0x0023ec3c: VU/COP2 0x7fb00000
  // 0x0023ec40: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0023ec44: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0023ec48: lwc2 $vf12, 292($a0) // VU PS2
  // 0x0023ec4c: jal 0x001511c0
}
