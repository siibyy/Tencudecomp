// Tenchu Wrath of Heaven PS2 - FUN_00194600 size 64
int FUN_00194600(){
  // 0x00194600: addiu $sp, $sp, -48
  // 0x00194604: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00194608: VU/COP2 0x7fb10010
  // 0x0019460c: VU/COP2 0x7fb00000
  // 0x00194610: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00194614: addiu $a0, $zero, 3
  // 0x00194618: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0019461c: jal 0x00240520
  // 0x00194620: nop
  // 0x00194624: unknown op=0x21 raw=0x86030334
  // 0x00194628: beq $v1, $zero, -> 0x00194788
  // 0x0019462c: nop
  // 0x00194630: lw $a0, -28464($gp)
  // 0x00194634: jal 0x002b5e30
  // 0x00194638: nop
  // 0x0019463c: sw $v0, -28464($gp)
}
