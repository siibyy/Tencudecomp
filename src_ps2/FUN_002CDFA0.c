// Tenchu Wrath of Heaven PS2 - FUN_002CDFA0 size 64
int FUN_002CDFA0(){
  // 0x002cdfa0: daddu $t0, $zero, $zero // 64-bit PS2
  // 0x002cdfa4: beq $zero, $zero, -> 0x002ce03c
  // 0x002cdfa8: nop
  // 0x002cdfac: lhu $v1, 0($a2)
  // 0x002cdfb0: bne $a3, $v1, -> 0x002cdfdc
  // 0x002cdfb4: nop
  // 0x002cdfb8: sh $a3, 0($a0)
  // 0x002cdfbc: lh $a3, 2($a1)
  // 0x002cdfc0: lh $v1, 2($a2)
  // 0x002cdfc4: and $v1, $a3, $v1
  // 0x002cdfc8: sh $v1, 2($a0)
  // 0x002cdfcc: addiu $a1, $a1, 4
  // 0x002cdfd0: addiu $a2, $a2, 4
  // 0x002cdfd4: beq $zero, $zero, -> 0x002ce018
  // 0x002cdfd8: nop
  // 0x002cdfdc: nop
}
