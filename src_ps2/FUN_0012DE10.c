// Tenchu Wrath of Heaven PS2 - FUN_0012DE10 size 64
int FUN_0012DE10(){
  // 0x0012de10: addiu $sp, $sp, -64
  // 0x0012de14: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0012de18: VU/COP2 0x7fb10010
  // 0x0012de1c: VU/COP2 0x7fb00000
  // 0x0012de20: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0012de24: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0012de28: unknown op=0x21 raw=0x84a40064
  // 0x0012de2c: addiu $v1, $zero, 1
  // 0x0012de30: beq $a0, $v1, -> 0x0012dfd0
  // 0x0012de34: nop
  // 0x0012de38: beq $a0, $zero, -> 0x0012de48
  // 0x0012de3c: nop
  // 0x0012de40: beq $zero, $zero, -> 0x0012e08c
  // 0x0012de44: nop
  // 0x0012de48: jal 0x001515a0
  // 0x0012de4c: nop
}
