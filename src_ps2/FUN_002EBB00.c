// Tenchu Wrath of Heaven PS2 - FUN_002EBB00 size 64
int FUN_002EBB00(){
  // 0x002ebb00: addiu $sp, $sp, -80
  // 0x002ebb04: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002ebb08: VU/COP2 0x7fb20020
  // 0x002ebb0c: VU/COP2 0x7fb10010
  // 0x002ebb10: VU/COP2 0x7fb00000
  // 0x002ebb14: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002ebb18: addiu $s0, $s2, 1216
  // 0x002ebb1c: lw $v1, -28456($gp)
  // 0x002ebb20: andi $v1, $v1, 0x0001
  // 0x002ebb24: bne $v1, $zero, -> 0x002ebb44
  // 0x002ebb28: nop
  // 0x002ebb2c: lw $v1, 580($s2)
  // 0x002ebb30: lw $a0, 212($v1)
  // 0x002ebb34: lui $v1, 0x0200
  // 0x002ebb38: unknown op=0x00 raw=0x00831824
  // 0x002ebb3c: bne $v1, $zero, -> 0x002ebb8c
}
