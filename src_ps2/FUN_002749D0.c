// Tenchu Wrath of Heaven PS2 - FUN_002749D0 size 64
int FUN_002749D0(){
  // 0x002749d0: addiu $sp, $sp, -32
  // 0x002749d4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002749d8: VU/COP2 0x7fb00000
  // 0x002749dc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002749e0: unknown op=0x21 raw=0x848302f2
  // 0x002749e4: addiu $v0, $zero, 1
  // 0x002749e8: beq $v1, $v0, -> 0x00274aa0
  // 0x002749ec: nop
  // 0x002749f0: beq $v1, $zero, -> 0x00274a00
  // 0x002749f4: nop
  // 0x002749f8: beq $zero, $zero, -> 0x00274b58
  // 0x002749fc: nop
  // 0x00274a00: lw $v0, 788($s0)
  // 0x00274a04: ori $v0, $v0, 0x0010
  // 0x00274a08: sw $v0, 788($s0)
  // 0x00274a0c: lw $v0, 788($s0)
}
