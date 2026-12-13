// Tenchu Wrath of Heaven PS2 - FUN_002B02A0 size 64
int FUN_002B02A0(){
  // 0x002b02a0: lw $a2, -28040($gp)
  // 0x002b02a4: beq $a2, $zero, -> 0x002b0304
  // 0x002b02a8: nop
  // 0x002b02ac: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002b02b0: beq $zero, $zero, -> 0x002b02f4
  // 0x002b02b4: nop
  // 0x002b02b8: sll $v1, $a1, 2
  // 0x002b02bc: addu $v1, $v1, $a2
  // 0x002b02c0: addiu $a3, $v1, 32
  // 0x002b02c4: lw $v1, 32($v1)
  // 0x002b02c8: bne $v1, $zero, -> 0x002b02ec
  // 0x002b02cc: nop
  // 0x002b02d0: sw $a0, 0($a3)
  // 0x002b02d4: lw $a1, 788($a0)
  // 0x002b02d8: lui $v1, 0x4000
  // 0x002b02dc: or $v1, $a1, $v1
}
