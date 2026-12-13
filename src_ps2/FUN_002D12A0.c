// Tenchu Wrath of Heaven PS2 - FUN_002D12A0 size 64
int FUN_002D12A0(){
  // 0x002d12a0: addiu $sp, $sp, -32
  // 0x002d12a4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002d12a8: VU/COP2 0x7fb00000
  // 0x002d12ac: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002d12b0: lw $a1, -27780($gp)
  // 0x002d12b4: addiu $v0, $zero, 3
  // 0x002d12b8: beq $a1, $v0, -> 0x002d1ad0
  // 0x002d12bc: nop
  // 0x002d12c0: addiu $a0, $zero, 2
  // 0x002d12c4: beq $a1, $a0, -> 0x002d1abc
  // 0x002d12c8: nop
  // 0x002d12cc: addiu $v1, $zero, 1
  // 0x002d12d0: beq $a1, $v1, -> 0x002d1318
  // 0x002d12d4: nop
  // 0x002d12d8: beq $a1, $zero, -> 0x002d12e8
  // 0x002d12dc: nop
}
