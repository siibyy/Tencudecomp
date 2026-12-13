// Tenchu Wrath of Heaven PS2 - FUN_002DE4C0 size 64
int FUN_002DE4C0(){
  // 0x002de4c0: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002de4c4: unknown op=0x25 raw=0x9485001a
  // 0x002de4c8: andi $v1, $a1, 0x0002
  // 0x002de4cc: beq $v1, $zero, -> 0x002de4dc
  // 0x002de4d0: nop
  // 0x002de4d4: beq $zero, $zero, -> 0x002de710
  // 0x002de4d8: nop
  // 0x002de4dc: andi $v1, $a1, 0x0008
  // 0x002de4e0: beq $v1, $zero, -> 0x002de55c
  // 0x002de4e4: nop
  // 0x002de4e8: lw $a1, 36($a0)
  // 0x002de4ec: addiu $v1, $a1, -1
  // 0x002de4f0: sw $v1, 36($a0)
  // 0x002de4f4: bgez $a1, -> 0x002de55c
  // 0x002de4f8: nop
  // 0x002de4fc: unknown op=0x25 raw=0x9482001a
}
