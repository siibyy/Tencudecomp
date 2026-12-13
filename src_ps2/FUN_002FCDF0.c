// Tenchu Wrath of Heaven PS2 - FUN_002FCDF0 size 64
int FUN_002FCDF0(){
  // 0x002fcdf0: addiu $sp, $sp, -32
  // 0x002fcdf4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002fcdf8: VU/COP2 0x7fb00000
  // 0x002fcdfc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002fce00: lw $v0, 0($a0)
  // 0x002fce04: beq $v0, $zero, -> 0x002fce28
  // 0x002fce08: nop
  // 0x002fce0c: jal 0x00118fb0
  // 0x002fce10: nop
  // 0x002fce14: lw $a0, 44($s0)
  // 0x002fce18: jal 0x00113f40
  // 0x002fce1c: nop
  // 0x002fce20: beq $zero, $zero, -> 0x002fce34
  // 0x002fce24: nop
  // 0x002fce28: lw $a0, 48($s0)
  // 0x002fce2c: jal 0x00111298
}
