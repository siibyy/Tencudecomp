// Tenchu Wrath of Heaven PS2 - FUN_0036BA90 size 64
int FUN_0036BA90(){
  // 0x0036ba90: addiu $sp, $sp, -32
  // 0x0036ba94: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0036ba98: VU/COP2 0x7fb00000
  // 0x0036ba9c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0036baa0: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0036baa4: lw $v1, 816($a0)
  // 0x0036baa8: andi $v1, $v1, 0x0200
  // 0x0036baac: beq $v1, $zero, -> 0x0036bae4
  // 0x0036bab0: nop
  // 0x0036bab4: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0036bab8: jal 0x0023c7b0
  // 0x0036babc: nop
  // 0x0036bac0: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0036bac4: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0036bac8: jal 0x0023c280
  // 0x0036bacc: nop
}
