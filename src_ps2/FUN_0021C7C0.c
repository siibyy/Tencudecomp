// Tenchu Wrath of Heaven PS2 - FUN_0021C7C0 size 64
int FUN_0021C7C0(){
  // 0x0021c7c0: addiu $sp, $sp, -80
  // 0x0021c7c4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0021c7c8: VU/COP2 0x7fb10020
  // 0x0021c7cc: VU/COP2 0x7fb00010
  // 0x0021c7d0: unknown op=0x39 raw=0xe7b40000
  // 0x0021c7d4: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0021c7d8: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0021c7dc: lui $v0, 0x3fc9
  // 0x0021c7e0: ori $v0, $v0, 0x0fdb
  // 0x0021c7e4: unknown op=0x11 raw=0x44826000
  // 0x0021c7e8: jal 0x0021ce40
  // 0x0021c7ec: nop
  // 0x0021c7f0: beq $v0, $zero, -> 0x0021c87c
  // 0x0021c7f4: nop
  // 0x0021c7f8: unknown op=0x25 raw=0x962304c4
  // 0x0021c7fc: addiu $v0, $zero, 8
}
