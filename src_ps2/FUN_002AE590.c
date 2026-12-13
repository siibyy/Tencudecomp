// Tenchu Wrath of Heaven PS2 - FUN_002AE590 size 64
int FUN_002AE590(){
  // 0x002ae590: unknown op=0x00 raw=0x00041c3c
  // 0x002ae594: unknown op=0x00 raw=0x00031c3f
  // 0x002ae598: sll $a0, $v1, 2
  // 0x002ae59c: addiu $v1, $gp, -28016
  // 0x002ae5a0: addu $v1, $v1, $a0
  // 0x002ae5a4: lw $a0, 0($v1)
  // 0x002ae5a8: beq $a0, $zero, -> 0x002ae5e0
  // 0x002ae5ac: nop
  // 0x002ae5b0: lw $v1, 36($a0)
  // 0x002ae5b4: lw $a1, 32($a0)
  // 0x002ae5b8: beq $v1, $a1, -> 0x002ae5e0
  // 0x002ae5bc: nop
  // 0x002ae5c0: sw $a1, 36($a0)
  // 0x002ae5c4: addiu $v1, $zero, -1
  // 0x002ae5c8: sw $v1, 44($a0)
  // 0x002ae5cc: lw $v1, 36($a0)
}
