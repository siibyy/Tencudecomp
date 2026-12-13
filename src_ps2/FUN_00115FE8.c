// Tenchu Wrath of Heaven PS2 - FUN_00115FE8 size 64
int FUN_00115FE8(){
  // 0x00115fe8: addiu $v1, $zero, 90
  // 0x00115fec: unknown op=0x00 raw=0x0000000c
  // 0x00115ff0: jr $ra
  // 0x00115ff4: nop
  // 0x00115ff8: beq $a2, $zero, -> 0x00116020
  // 0x00115ffc: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x00116000: unknown op=0x24 raw=0x90a30000
  // 0x00116004: addiu $a3, $a3, 1
  // 0x00116008: addiu $a1, $a1, 1
  // 0x0011600c: unknown op=0x00 raw=0x00e6102b
  // 0x00116010: unknown op=0x28 raw=0xa0830000
  // 0x00116014: addiu $a0, $a0, 1
  // 0x00116018: bne $v0, $zero, -> 0x00116000
  // 0x0011601c: nop
  // 0x00116020: jr $ra
  // 0x00116024: daddu $v0, $zero, $zero // 64-bit PS2
}
