// Tenchu Wrath of Heaven PS2 - FUN_00348910 size 64
int FUN_00348910(){
  // 0x00348910: addiu $sp, $sp, -80
  // 0x00348914: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00348918: VU/COP2 0x7fb20020
  // 0x0034891c: VU/COP2 0x7fb10010
  // 0x00348920: VU/COP2 0x7fb00000
  // 0x00348924: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00348928: lw $v1, 32($a0)
  // 0x0034892c: unknown op=0x25 raw=0x946400d8
  // 0x00348930: addiu $v1, $zero, 18
  // 0x00348934: bne $a0, $v1, -> 0x00348964
  // 0x00348938: nop
  // 0x0034893c: lui $at, 0x0050
  // 0x00348940: lw $v1, 3692($at)
  // 0x00348944: andi $v1, $v1, 0x0001
  // 0x00348948: beq $v1, $zero, -> 0x00348964
  // 0x0034894c: nop
}
