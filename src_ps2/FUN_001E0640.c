// Tenchu Wrath of Heaven PS2 - FUN_001E0640 size 64
int FUN_001E0640(){
  // 0x001e0640: addiu $sp, $sp, -144
  // 0x001e0644: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001e0648: VU/COP2 0x7fb30030
  // 0x001e064c: VU/COP2 0x7fb20020
  // 0x001e0650: VU/COP2 0x7fb10010
  // 0x001e0654: VU/COP2 0x7fb00000
  // 0x001e0658: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001e065c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001e0660: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001e0664: beq $zero, $zero, -> 0x001e09ac
  // 0x001e0668: nop
  // 0x001e066c: sll $v1, $s0, 1
  // 0x001e0670: addu $a1, $v1, $s2
  // 0x001e0674: unknown op=0x21 raw=0x84a405be
  // 0x001e0678: addiu $v1, $zero, 2
  // 0x001e067c: beq $a0, $v1, -> 0x001e08c8
}
