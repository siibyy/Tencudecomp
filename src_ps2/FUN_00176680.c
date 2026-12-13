// Tenchu Wrath of Heaven PS2 - FUN_00176680 size 64
int FUN_00176680(){
  // 0x00176680: addiu $sp, $sp, -64
  // 0x00176684: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00176688: VU/COP2 0x7fb20020
  // 0x0017668c: VU/COP2 0x7fb10010
  // 0x00176690: VU/COP2 0x7fb00000
  // 0x00176694: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00176698: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0017669c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x001766a0: lw $a0, -29204($gp)
  // 0x001766a4: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001766a8: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001766ac: jal 0x001024f0
  // 0x001766b0: nop
  // 0x001766b4: lw $a0, -29204($gp)
  // 0x001766b8: unknown op=0x24 raw=0x90830000
  // 0x001766bc: andi $a2, $zero, 0x0001
}
