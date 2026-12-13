// Tenchu Wrath of Heaven PS2 - FUN_0034BFD0 size 64
int FUN_0034BFD0(){
  // 0x0034bfd0: addiu $sp, $sp, -32
  // 0x0034bfd4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0034bfd8: VU/COP2 0x7fb00000
  // 0x0034bfdc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0034bfe0: lw $a1, 32($a0)
  // 0x0034bfe4: unknown op=0x25 raw=0x94a400d8
  // 0x0034bfe8: addiu $v1, $zero, 18
  // 0x0034bfec: bne $a0, $v1, -> 0x0034c01c
  // 0x0034bff0: nop
  // 0x0034bff4: lui $at, 0x0050
  // 0x0034bff8: lw $v1, 3692($at)
  // 0x0034bffc: andi $v1, $v1, 0x0001
  // 0x0034c000: beq $v1, $zero, -> 0x0034c01c
  // 0x0034c004: nop
  // 0x0034c008: lui $at, 0x0050
  // 0x0034c00c: unknown op=0x21 raw=0x84230e72
}
