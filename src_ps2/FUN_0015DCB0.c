// Tenchu Wrath of Heaven PS2 - FUN_0015DCB0 size 64
int FUN_0015DCB0(){
  // 0x0015dcb0: addiu $sp, $sp, -32
  // 0x0015dcb4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0015dcb8: VU/COP2 0x7fb00000
  // 0x0015dcbc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0015dcc0: jal 0x0015dc30
  // 0x0015dcc4: nop
  // 0x0015dcc8: beq $v0, $zero, -> 0x0015dd48
  // 0x0015dccc: nop
  // 0x0015dcd0: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0015dcd4: jal 0x0023bf10
  // 0x0015dcd8: nop
  // 0x0015dcdc: beq $v0, $zero, -> 0x0015dd04
  // 0x0015dce0: nop
  // 0x0015dce4: unknown op=0x24 raw=0x9202038b
  // 0x0015dce8: sll $v1, $v0, 1
  // 0x0015dcec: lui $v0, 0x0059
}
