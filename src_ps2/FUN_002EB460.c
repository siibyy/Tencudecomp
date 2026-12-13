// Tenchu Wrath of Heaven PS2 - FUN_002EB460 size 64
int FUN_002EB460(){
  // 0x002eb460: addiu $sp, $sp, -80
  // 0x002eb464: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002eb468: VU/COP2 0x7fb30030
  // 0x002eb46c: VU/COP2 0x7fb20020
  // 0x002eb470: VU/COP2 0x7fb10010
  // 0x002eb474: VU/COP2 0x7fb00000
  // 0x002eb478: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002eb47c: addiu $s0, $s2, 944
  // 0x002eb480: addiu $s1, $zero, 1
  // 0x002eb484: lw $v1, -28456($gp)
  // 0x002eb488: andi $v1, $v1, 0x0001
  // 0x002eb48c: bne $v1, $zero, -> 0x002eb4ac
  // 0x002eb490: nop
  // 0x002eb494: lw $v1, 580($s2)
  // 0x002eb498: lw $a0, 212($v1)
  // 0x002eb49c: lui $v1, 0x0020
}
