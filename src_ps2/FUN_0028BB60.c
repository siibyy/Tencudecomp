// Tenchu Wrath of Heaven PS2 - FUN_0028BB60 size 64
int FUN_0028BB60(){
  // 0x0028bb60: lw $a1, -28056($gp)
  // 0x0028bb64: lh $v1, 128($a1)
  // 0x0028bb68: sll $v1, $v1, 2
  // 0x0028bb6c: addu $v1, $v1, $a1
  // 0x0028bb70: sw $a0, 32($v1)
  // 0x0028bb74: lw $a0, -28056($gp)
  // 0x0028bb78: lh $v1, 128($a0)
  // 0x0028bb7c: addiu $v1, $v1, 1
  // 0x0028bb80: sh $v1, 128($a0)
  // 0x0028bb84: jr $ra
  // 0x0028bb88: nop
  // 0x0028bb8c: nop
  // 0x0028bb90: addiu $sp, $sp, -384
  // 0x0028bb94: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0028bb98: VU/COP2 0x7fb10020
  // 0x0028bb9c: VU/COP2 0x7fb00010
}
