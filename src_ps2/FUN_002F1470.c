// Tenchu Wrath of Heaven PS2 - FUN_002F1470 size 64
int FUN_002F1470(){
  // 0x002f1470: addiu $sp, $sp, -80
  // 0x002f1474: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002f1478: VU/COP2 0x7fb20020
  // 0x002f147c: VU/COP2 0x7fb10010
  // 0x002f1480: VU/COP2 0x7fb00000
  // 0x002f1484: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002f1488: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002f148c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002f1490: beq $zero, $zero, -> 0x002f176c
  // 0x002f1494: nop
  // 0x002f1498: sll $v0, $s0, 1
  // 0x002f149c: addu $v0, $v0, $s1
  // 0x002f14a0: unknown op=0x21 raw=0x84430992
  // 0x002f14a4: addiu $v0, $zero, 1
  // 0x002f14a8: beq $v1, $v0, -> 0x002f164c
  // 0x002f14ac: nop
}
