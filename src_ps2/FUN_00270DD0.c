// Tenchu Wrath of Heaven PS2 - FUN_00270DD0 size 64
int FUN_00270DD0(){
  // 0x00270dd0: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00270dd4: beq $zero, $zero, -> 0x00270e18
  // 0x00270dd8: nop
  // 0x00270ddc: sll $a0, $a1, 2
  // 0x00270de0: lui $v1, 0x0041
  // 0x00270de4: addiu $v1, $v1, 28288
  // 0x00270de8: addu $v1, $v1, $a0
  // 0x00270dec: lw $a0, 0($v1)
  // 0x00270df0: sll $a2, $a1, 3
  // 0x00270df4: lui $v1, 0x0187
  // 0x00270df8: addiu $v1, $v1, 80
  // 0x00270dfc: addu $v1, $v1, $a2
  // 0x00270e00: sw $a0, 0($v1)
  // 0x00270e04: lui $v1, 0x0187
  // 0x00270e08: addiu $v1, $v1, 84
  // 0x00270e0c: addu $v1, $v1, $a2
}
