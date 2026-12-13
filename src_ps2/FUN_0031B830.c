// Tenchu Wrath of Heaven PS2 - FUN_0031B830 size 64
int FUN_0031B830(){
  // 0x0031b830: addiu $sp, $sp, -32
  // 0x0031b834: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0031b838: VU/COP2 0x7fb00000
  // 0x0031b83c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0031b840: jal 0x0028cc30
  // 0x0031b844: nop
  // 0x0031b848: beq $v0, $zero, -> 0x0031b8c8
  // 0x0031b84c: nop
  // 0x0031b850: addiu $a0, $s0, 192
  // 0x0031b854: jal 0x00267e50
  // 0x0031b858: nop
  // 0x0031b85c: addiu $a0, $s0, 192
  // 0x0031b860: jal 0x00260030
  // 0x0031b864: nop
  // 0x0031b868: addiu $a0, $s0, 192
  // 0x0031b86c: addiu $a1, $zero, 4098
}
