// Tenchu Wrath of Heaven PS2 - FUN_001854E0 size 64
int FUN_001854E0(){
  // 0x001854e0: addiu $sp, $sp, -384
  // 0x001854e4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001854e8: VU/COP2 0x7fb30030
  // 0x001854ec: VU/COP2 0x7fb20020
  // 0x001854f0: VU/COP2 0x7fb10010
  // 0x001854f4: VU/COP2 0x7fb00000
  // 0x001854f8: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001854fc: addiu $s2, $zero, 1
  // 0x00185500: unknown op=0x21 raw=0x8483007c
  // 0x00185504: beq $v1, $zero, -> 0x00185820
  // 0x00185508: nop
  // 0x0018550c: lw $a0, -28464($gp)
  // 0x00185510: jal 0x002b5e30
  // 0x00185514: nop
  // 0x00185518: sw $v0, -28464($gp)
  // 0x0018551c: lw $a0, -28464($gp)
}
