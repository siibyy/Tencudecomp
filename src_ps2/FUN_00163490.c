// Tenchu Wrath of Heaven PS2 - FUN_00163490 size 64
int FUN_00163490(){
  // 0x00163490: addiu $sp, $sp, -48
  // 0x00163494: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00163498: VU/COP2 0x7fb00000
  // 0x0016349c: daddu $a1, $a0, $zero // 64-bit PS2
  // 0x001634a0: addiu $s0, $a1, 1744
  // 0x001634a4: lw $a0, 1756($a0)
  // 0x001634a8: addiu $v1, $zero, 1
  // 0x001634ac: beq $a0, $v1, -> 0x001634e0
  // 0x001634b0: nop
  // 0x001634b4: beq $a0, $zero, -> 0x001634bc
  // 0x001634b8: nop
  // 0x001634bc: addiu $v0, $zero, 1
  // 0x001634c0: sw $v0, 12($s0)
  // 0x001634c4: addiu $a0, $zero, 30
  // 0x001634c8: jal 0x00151650
  // 0x001634cc: nop
}
