// Tenchu Wrath of Heaven PS2 - FUN_0027B730 size 64
int FUN_0027B730(){
  // 0x0027b730: addiu $sp, $sp, -32
  // 0x0027b734: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0027b738: VU/COP2 0x7fb00000
  // 0x0027b73c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0027b740: unknown op=0x21 raw=0x848302f2
  // 0x0027b744: addiu $v0, $zero, 1
  // 0x0027b748: beq $v1, $v0, -> 0x0027b7a0
  // 0x0027b74c: nop
  // 0x0027b750: beq $v1, $zero, -> 0x0027b760
  // 0x0027b754: nop
  // 0x0027b758: beq $zero, $zero, -> 0x0027b820
  // 0x0027b75c: nop
  // 0x0027b760: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0027b764: jal 0x0023c7b0
  // 0x0027b768: nop
  // 0x0027b76c: addiu $v0, $zero, 115
}
