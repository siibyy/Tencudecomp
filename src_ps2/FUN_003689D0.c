// Tenchu Wrath of Heaven PS2 - FUN_003689D0 size 64
int FUN_003689D0(){
  // 0x003689d0: addiu $sp, $sp, -32
  // 0x003689d4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x003689d8: VU/COP2 0x7fb00000
  // 0x003689dc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x003689e0: addiu $a0, $zero, 6
  // 0x003689e4: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x003689e8: jal 0x00240520
  // 0x003689ec: nop
  // 0x003689f0: lui $at, 0x0050
  // 0x003689f4: lw $v1, 3692($at)
  // 0x003689f8: andi $v1, $v1, 0x0001
  // 0x003689fc: bne $v1, $zero, -> 0x00368afc
  // 0x00368a00: nop
  // 0x00368a04: lw $a0, 40($s0)
  // 0x00368a08: jal 0x00256af0
  // 0x00368a0c: nop
}
