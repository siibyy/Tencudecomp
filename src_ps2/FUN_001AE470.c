// Tenchu Wrath of Heaven PS2 - FUN_001AE470 size 64
int FUN_001AE470(){
  // 0x001ae470: addiu $sp, $sp, -64
  // 0x001ae474: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001ae478: VU/COP2 0x7fb20020
  // 0x001ae47c: VU/COP2 0x7fb10010
  // 0x001ae480: VU/COP2 0x7fb00000
  // 0x001ae484: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001ae488: addiu $s1, $zero, 1
  // 0x001ae48c: unknown op=0x21 raw=0x848300bc
  // 0x001ae490: beq $v1, $zero, -> 0x001ae5b0
  // 0x001ae494: nop
  // 0x001ae498: lw $a0, -28464($gp)
  // 0x001ae49c: jal 0x002b5e30
  // 0x001ae4a0: nop
  // 0x001ae4a4: sw $v0, -28464($gp)
  // 0x001ae4a8: lw $a0, -28464($gp)
  // 0x001ae4ac: daddu $a1, $s1, $zero // 64-bit PS2
}
