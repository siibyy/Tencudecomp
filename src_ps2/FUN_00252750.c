// Tenchu Wrath of Heaven PS2 - FUN_00252750 size 64
int FUN_00252750(){
  // 0x00252750: addiu $sp, $sp, -32
  // 0x00252754: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00252758: VU/COP2 0x7fb00000
  // 0x0025275c: lui $a0, 0x0025
  // 0x00252760: addiu $a0, $a0, 9344
  // 0x00252764: addiu $a1, $zero, 9400
  // 0x00252768: addiu $a2, $zero, 2016
  // 0x0025276c: lui $a3, 0x0047
  // 0x00252770: addiu $a3, $a3, 2672
  // 0x00252774: jal 0x002e37c0
  // 0x00252778: nop
  // 0x0025277c: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x00252780: beq $s0, $zero, -> 0x00252854
  // 0x00252784: nop
  // 0x00252788: addiu $a0, $s0, 160
  // 0x0025278c: addiu $a1, $zero, 25
}
