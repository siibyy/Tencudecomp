// Tenchu Wrath of Heaven PS2 - FUN_00191060 size 64
int FUN_00191060(){
  // 0x00191060: addiu $sp, $sp, -48
  // 0x00191064: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00191068: VU/COP2 0x7fb10010
  // 0x0019106c: VU/COP2 0x7fb00000
  // 0x00191070: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00191074: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00191078: unknown op=0x21 raw=0x8483002e
  // 0x0019107c: beq $v1, $zero, -> 0x00191120
  // 0x00191080: nop
  // 0x00191084: lw $a0, -28464($gp)
  // 0x00191088: jal 0x002b5e30
  // 0x0019108c: nop
  // 0x00191090: sw $v0, -28464($gp)
  // 0x00191094: lw $a0, -28464($gp)
  // 0x00191098: addiu $a1, $zero, 1
  // 0x0019109c: daddu $a2, $zero, $zero // 64-bit PS2
}
