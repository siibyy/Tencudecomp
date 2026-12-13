// Tenchu Wrath of Heaven PS2 - FUN_00223510 size 64
int FUN_00223510(){
  // 0x00223510: addiu $sp, $sp, -32
  // 0x00223514: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00223518: VU/COP2 0x7fb00000
  // 0x0022351c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00223520: jal 0x00162f90
  // 0x00223524: nop
  // 0x00223528: beq $v0, $zero, -> 0x0022353c
  // 0x0022352c: nop
  // 0x00223530: addiu $v0, $zero, 1
  // 0x00223534: beq $zero, $zero, -> 0x0022356c
  // 0x00223538: nop
  // 0x0022353c: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00223540: jal 0x00163050
  // 0x00223544: nop
  // 0x00223548: beq $v0, $zero, -> 0x0022355c
  // 0x0022354c: nop
}
