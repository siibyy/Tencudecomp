// Tenchu Wrath of Heaven PS2 - FUN_00266800 size 64
int FUN_00266800(){
  // 0x00266800: addiu $sp, $sp, -48
  // 0x00266804: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00266808: VU/COP2 0x7fb10010
  // 0x0026680c: VU/COP2 0x7fb00000
  // 0x00266810: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00266814: lw $s0, 384($a0)
  // 0x00266818: addiu $a1, $zero, -1
  // 0x0026681c: jal 0x00266120
  // 0x00266820: nop
  // 0x00266824: addiu $a0, $s1, 112
  // 0x00266828: addiu $a1, $zero, 17
  // 0x0026682c: jal 0x00175e20
  // 0x00266830: nop
  // 0x00266834: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x00266838: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x0026683c: jal 0x00266860
}
