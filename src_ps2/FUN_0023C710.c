// Tenchu Wrath of Heaven PS2 - FUN_0023C710 size 64
int FUN_0023C710(){
  // 0x0023c710: lw $a1, 788($a0)
  // 0x0023c714: lui $v1, 0xfffe
  // 0x0023c718: ori $v1, $v1, 0xffff
  // 0x0023c71c: unknown op=0x00 raw=0x00a31824
  // 0x0023c720: sw $v1, 788($a0)
  // 0x0023c724: jr $ra
  // 0x0023c728: nop
  // 0x0023c72c: nop
  // 0x0023c730: addiu $sp, $sp, -32
  // 0x0023c734: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0023c738: VU/COP2 0x7fb00000
  // 0x0023c73c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0023c740: unknown op=0x21 raw=0x84840084
  // 0x0023c744: addiu $v1, $zero, 5100
  // 0x0023c748: bne $a0, $v1, -> 0x0023c774
  // 0x0023c74c: nop
}
