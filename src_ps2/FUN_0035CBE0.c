// Tenchu Wrath of Heaven PS2 - FUN_0035CBE0 size 64
int FUN_0035CBE0(){
  // 0x0035cbe0: addiu $sp, $sp, -10848
  // 0x0035cbe4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0035cbe8: VU/COP2 0x7fb10010
  // 0x0035cbec: VU/COP2 0x7fb00000
  // 0x0035cbf0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0035cbf4: addiu $a0, $zero, 6
  // 0x0035cbf8: jal 0x00151650
  // 0x0035cbfc: nop
  // 0x0035cc00: beq $v0, $zero, -> 0x0035cc24
  // 0x0035cc04: nop
  // 0x0035cc08: addiu $a0, $zero, 4
  // 0x0035cc0c: lui $a1, 0x0045
  // 0x0035cc10: addiu $a1, $a1, 25456
  // 0x0035cc14: jal 0x00244070
  // 0x0035cc18: nop
  // 0x0035cc1c: beq $zero, $zero, -> 0x0035cc38
}
