// Tenchu Wrath of Heaven PS2 - FUN_0023C000 size 64
int FUN_0023C000(){
  // 0x0023c000: addiu $sp, $sp, -48
  // 0x0023c004: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0023c008: VU/COP2 0x7fb10010
  // 0x0023c00c: VU/COP2 0x7fb00000
  // 0x0023c010: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0023c014: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0023c018: daddu $a3, $a2, $zero // 64-bit PS2
  // 0x0023c01c: sll $v0, $a1, 1
  // 0x0023c020: addu $v0, $v0, $a1
  // 0x0023c024: sll $v1, $v0, 1
  // 0x0023c028: lw $v0, 812($a0)
  // 0x0023c02c: addu $v1, $v0, $v1
  // 0x0023c030: bne $a3, $zero, -> 0x0023c03c
  // 0x0023c034: nop
  // 0x0023c038: addiu $a3, $zero, 1
  // 0x0023c03c: lw $v0, 1224($s1)
}
