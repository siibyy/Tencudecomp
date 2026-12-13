// Tenchu Wrath of Heaven PS2 - FUN_0010DAA8 size 64
int FUN_0010DAA8(){
  // 0x0010daa8: addiu $sp, $sp, -48
  // 0x0010daac: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010dab0: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010dab4: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0010dab8: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010dabc: COP0 0x40106000 // TLB/MMU PS2
  // 0x0010dac0: lui $v0, 0x0001
  // 0x0010dac4: and $s0, $s0, $v0
  // 0x0010dac8: beq $s0, $zero, -> 0x0010dad8
  // 0x0010dacc: nop
  // 0x0010dad0: jal 0x00115ba0
  // 0x0010dad4: nop
  // 0x0010dad8: jal 0x0010cca0
  // 0x0010dadc: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x0010dae0: daddu $s1, $v0, $zero // 64-bit PS2
  // 0x0010dae4: sync // sinkron PS2
}
