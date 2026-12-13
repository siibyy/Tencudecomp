// Tenchu Wrath of Heaven PS2 - FUN_002FCEA0 size 64
int FUN_002FCEA0(){
  // 0x002fcea0: lw $v0, 8($a0)
  // 0x002fcea4: addiu $v0, $v0, 1
  // 0x002fcea8: sll $v1, $v0, 4
  // 0x002fceac: lw $v0, 4($a0)
  // 0x002fceb0: addu $v0, $v0, $v1
  // 0x002fceb4: unknown op=0x00 raw=0x0002113c
  // 0x002fceb8: unknown op=0x00 raw=0x0002113e
  // 0x002fcebc: bne $a1, $v0, -> 0x002fced0
  // 0x002fcec0: nop
  // 0x002fcec4: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002fcec8: beq $zero, $zero, -> 0x002fcedc
  // 0x002fcecc: nop
  // 0x002fced0: lw $v0, 0($a0)
  // 0x002fced4: unknown op=0x00 raw=0x00a21023
  // 0x002fced8: srl $v0, $v0, 11
  // 0x002fcedc: jr $ra
}
