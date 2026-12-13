// Tenchu Wrath of Heaven PS2 - FUN_0031A580 size 64
int FUN_0031A580(){
  // 0x0031a580: addiu $sp, $sp, -64
  // 0x0031a584: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0031a588: VU/COP2 0x7fb20020
  // 0x0031a58c: VU/COP2 0x7fb10010
  // 0x0031a590: VU/COP2 0x7fb00000
  // 0x0031a594: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0031a598: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0031a59c: lui $a0, 0x0032
  // 0x0031a5a0: addiu $a0, $a0, -23008
  // 0x0031a5a4: daddu $a1, $a0, $zero // 64-bit PS2
  // 0x0031a5a8: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0031a5ac: jal 0x0028ae70
  // 0x0031a5b0: nop
  // 0x0031a5b4: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x0031a5b8: beq $s0, $zero, -> 0x0031a5f4
  // 0x0031a5bc: nop
}
