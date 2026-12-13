// Tenchu Wrath of Heaven PS2 - FUN_00218490 size 64
int FUN_00218490(){
  // 0x00218490: addiu $sp, $sp, -48
  // 0x00218494: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00218498: VU/COP2 0x7fb10010
  // 0x0021849c: VU/COP2 0x7fb00000
  // 0x002184a0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002184a4: addiu $s0, $s1, 1744
  // 0x002184a8: unknown op=0x21 raw=0x848302f2
  // 0x002184ac: unknown op=0x0b raw=0x2c610006
  // 0x002184b0: beq $at, $zero, -> 0x002187fc
  // 0x002184b4: nop
  // 0x002184b8: lui $a1, 0x0047
  // 0x002184bc: addiu $a1, $a1, 400
  // 0x002184c0: sll $v1, $v1, 2
  // 0x002184c4: addu $v1, $v1, $a1
  // 0x002184c8: lw $v1, 0($v1)
  // 0x002184cc: jr $v1
}
