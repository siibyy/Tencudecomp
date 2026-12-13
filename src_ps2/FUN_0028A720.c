// Tenchu Wrath of Heaven PS2 - FUN_0028A720 size 64
int FUN_0028A720(){
  // 0x0028a720: addiu $sp, $sp, -48
  // 0x0028a724: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0028a728: VU/COP2 0x7fb10010
  // 0x0028a72c: VU/COP2 0x7fb00000
  // 0x0028a730: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0028a734: unknown op=0x21 raw=0x87868ef0
  // 0x0028a738: lw $a1, -28908($gp)
  // 0x0028a73c: jal 0x0028a510
  // 0x0028a740: nop
  // 0x0028a744: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x0028a748: jal 0x0028a2e0
  // 0x0028a74c: nop
  // 0x0028a750: beq $v0, $zero, -> 0x0028a790
  // 0x0028a754: nop
  // 0x0028a758: bne $s0, $zero, -> 0x0028a790
  // 0x0028a75c: nop
}
