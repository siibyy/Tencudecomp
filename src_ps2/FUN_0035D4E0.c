// Tenchu Wrath of Heaven PS2 - FUN_0035D4E0 size 64
int FUN_0035D4E0(){
  // 0x0035d4e0: addiu $sp, $sp, -80
  // 0x0035d4e4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0035d4e8: VU/COP2 0x7fb20030
  // 0x0035d4ec: VU/COP2 0x7fb10020
  // 0x0035d4f0: VU/COP2 0x7fb00010
  // 0x0035d4f4: unknown op=0x39 raw=0xe7b40000
  // 0x0035d4f8: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0035d4fc: lw $v0, -28456($gp)
  // 0x0035d500: andi $v0, $v0, 0x0001
  // 0x0035d504: bne $v0, $zero, -> 0x0035d51c
  // 0x0035d508: nop
  // 0x0035d50c: lui $at, 0x0059
  // 0x0035d510: unknown op=0x20 raw=0x8022eb3a
  // 0x0035d514: bne $v0, $zero, -> 0x0035d530
  // 0x0035d518: nop
  // 0x0035d51c: daddu $a0, $s0, $zero // 64-bit PS2
}
