// Tenchu Wrath of Heaven PS2 - FUN_00266860 size 64
int FUN_00266860(){
  // 0x00266860: addiu $sp, $sp, -48
  // 0x00266864: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00266868: VU/COP2 0x7fb10010
  // 0x0026686c: VU/COP2 0x7fb00000
  // 0x00266870: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00266874: addiu $a0, $a0, 16
  // 0x00266878: lw $v1, 60($a1)
  // 0x0026687c: lw $v1, 4($v1)
  // 0x00266880: addiu $a1, $zero, -1
  // 0x00266884: beq $v1, $a1, -> 0x002668e0
  // 0x00266888: nop
  // 0x0026688c: jal 0x002e6030
  // 0x00266890: nop
  // 0x00266894: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00266898: beq $zero, $zero, -> 0x002668c4
  // 0x0026689c: nop
}
