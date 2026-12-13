// Tenchu Wrath of Heaven PS2 - FUN_00268940 size 64
int FUN_00268940(){
  // 0x00268940: addiu $sp, $sp, -80
  // 0x00268944: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00268948: VU/COP2 0x7fb30030
  // 0x0026894c: VU/COP2 0x7fb20020
  // 0x00268950: VU/COP2 0x7fb10010
  // 0x00268954: VU/COP2 0x7fb00000
  // 0x00268958: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0026895c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00268960: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x00268964: unknown op=0x25 raw=0x94a30000
  // 0x00268968: andi $v1, $v1, 0x0001
  // 0x0026896c: bne $v1, $zero, -> 0x00268ab4
  // 0x00268970: nop
  // 0x00268974: lw $s0, 4($s2)
  // 0x00268978: addiu $v0, $zero, -1
  // 0x0026897c: bne $s0, $v0, -> 0x002689b8
}
