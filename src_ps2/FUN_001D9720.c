// Tenchu Wrath of Heaven PS2 - FUN_001D9720 size 64
int FUN_001D9720(){
  // 0x001d9720: unknown op=0x29 raw=0xa4850042
  // 0x001d9724: addiu $v1, $zero, 20
  // 0x001d9728: unknown op=0x29 raw=0xa4830040
  // 0x001d972c: jr $ra
  // 0x001d9730: nop
  // 0x001d9734: nop
  // 0x001d9738: nop
  // 0x001d973c: nop
  // 0x001d9740: addiu $sp, $sp, -32
  // 0x001d9744: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001d9748: VU/COP2 0x7fb00000
  // 0x001d974c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001d9750: lw $v0, -28456($gp)
  // 0x001d9754: andi $v0, $v0, 0x0001
  // 0x001d9758: bne $v0, $zero, -> 0x001d9790
  // 0x001d975c: nop
}
