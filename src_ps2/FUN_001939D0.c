// Tenchu Wrath of Heaven PS2 - FUN_001939D0 size 64
int FUN_001939D0(){
  // 0x001939d0: addiu $sp, $sp, -32
  // 0x001939d4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001939d8: VU/COP2 0x7fb00000
  // 0x001939dc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001939e0: unknown op=0x21 raw=0x848300b6
  // 0x001939e4: beq $v1, $zero, -> 0x00193a74
  // 0x001939e8: nop
  // 0x001939ec: lw $a0, -28464($gp)
  // 0x001939f0: jal 0x002b5e30
  // 0x001939f4: nop
  // 0x001939f8: sw $v0, -28464($gp)
  // 0x001939fc: lw $a0, -28464($gp)
  // 0x00193a00: addiu $a1, $zero, 1
  // 0x00193a04: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00193a08: jal 0x002b7550
  // 0x00193a0c: nop
}
