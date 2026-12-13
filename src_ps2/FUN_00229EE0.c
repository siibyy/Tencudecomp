// Tenchu Wrath of Heaven PS2 - FUN_00229EE0 size 64
int FUN_00229EE0(){
  // 0x00229ee0: addiu $sp, $sp, -368
  // 0x00229ee4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00229ee8: VU/COP2 0x7fb30040
  // 0x00229eec: VU/COP2 0x7fb20030
  // 0x00229ef0: VU/COP2 0x7fb10020
  // 0x00229ef4: VU/COP2 0x7fb00010
  // 0x00229ef8: swc1 $f21, 4($sp) // FPU float
  // 0x00229efc: swc1 $f20, 0($sp) // FPU float
  // 0x00229f00: lw $v1, -28960($gp)
  // 0x00229f04: beq $v1, $zero, -> 0x00229f70
  // 0x00229f08: nop
  // 0x00229f0c: daddu $s3, $zero, $zero // 64-bit PS2
  // 0x00229f10: beq $zero, $zero, -> 0x00229f5c
  // 0x00229f14: nop
  // 0x00229f18: slti $at, $s3, 16
  // 0x00229f1c: beq $at, $zero, -> 0x00229f70
}
