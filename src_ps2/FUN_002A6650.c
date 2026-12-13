// Tenchu Wrath of Heaven PS2 - FUN_002A6650 size 64
int FUN_002A6650(){
  // 0x002a6650: addiu $sp, $sp, -48
  // 0x002a6654: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002a6658: VU/COP2 0x7fb10010
  // 0x002a665c: VU/COP2 0x7fb00000
  // 0x002a6660: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002a6664: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002a6668: jal 0x002a6630
  // 0x002a666c: nop
  // 0x002a6670: sw $s0, 1176($s1)
  // 0x002a6674: lw $v1, 800($s1)
  // 0x002a6678: sw $v1, 1180($s1)
  // 0x002a667c: sw $s1, 1160($s1)
  // 0x002a6680: sw $s0, 1156($s1)
  // 0x002a6684: unknown op=0x25 raw=0x9623057c
  // 0x002a6688: ori $v1, $v1, 0x0010
  // 0x002a668c: unknown op=0x29 raw=0xa623057c
}
