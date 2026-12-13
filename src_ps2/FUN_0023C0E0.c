// Tenchu Wrath of Heaven PS2 - FUN_0023C0E0 size 64
int FUN_0023C0E0(){
  // 0x0023c0e0: addiu $sp, $sp, -48
  // 0x0023c0e4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0023c0e8: VU/COP2 0x7fb10010
  // 0x0023c0ec: VU/COP2 0x7fb00000
  // 0x0023c0f0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0023c0f4: lw $v1, 788($a0)
  // 0x0023c0f8: lui $v0, 0x0800
  // 0x0023c0fc: unknown op=0x00 raw=0x00621024
  // 0x0023c100: beq $v0, $zero, -> 0x0023c128
  // 0x0023c104: nop
  // 0x0023c108: lw $v1, 784($s1)
  // 0x0023c10c: sll $v0, $v1, 1
  // 0x0023c110: addu $v0, $v0, $v1
  // 0x0023c114: sll $v1, $v0, 1
  // 0x0023c118: lw $v0, 812($s1)
  // 0x0023c11c: addu $s0, $v0, $v1
}
