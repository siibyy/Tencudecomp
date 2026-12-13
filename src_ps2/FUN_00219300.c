// Tenchu Wrath of Heaven PS2 - FUN_00219300 size 64
int FUN_00219300(){
  // 0x00219300: addiu $sp, $sp, -64
  // 0x00219304: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00219308: VU/COP2 0x7fb10020
  // 0x0021930c: VU/COP2 0x7fb00010
  // 0x00219310: unknown op=0x39 raw=0xe7b40000
  // 0x00219314: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00219318: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0021931c: unknown op=0x25 raw=0x948304f8
  // 0x00219320: addiu $v0, $zero, 70
  // 0x00219324: beq $v1, $v0, -> 0x00219f74
  // 0x00219328: nop
  // 0x0021932c: addiu $v0, $zero, 63
  // 0x00219330: beq $v1, $v0, -> 0x00219f1c
  // 0x00219334: nop
  // 0x00219338: addiu $v0, $zero, 62
  // 0x0021933c: beq $v1, $v0, -> 0x00219ed8
}
