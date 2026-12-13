// Tenchu Wrath of Heaven PS2 - FUN_00188F00 size 64
int FUN_00188F00(){
  // 0x00188f00: addiu $sp, $sp, -64
  // 0x00188f04: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00188f08: VU/COP2 0x7fb20020
  // 0x00188f0c: VU/COP2 0x7fb10010
  // 0x00188f10: VU/COP2 0x7fb00000
  // 0x00188f14: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00188f18: addiu $s1, $zero, 1
  // 0x00188f1c: lw $v1, 1272($a0)
  // 0x00188f20: unknown op=0x21 raw=0x84630000
  // 0x00188f24: blez $v1, -> 0x00189070 // if <=0
  // 0x00188f28: nop
  // 0x00188f2c: lui $at, 0x0050
  // 0x00188f30: lw $v1, 3692($at)
  // 0x00188f34: andi $v1, $v1, 0x0001
  // 0x00188f38: bne $v1, $zero, -> 0x00188f50
  // 0x00188f3c: nop
}
