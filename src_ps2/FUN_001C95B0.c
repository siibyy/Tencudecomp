// Tenchu Wrath of Heaven PS2 - FUN_001C95B0 size 64
int FUN_001C95B0(){
  // 0x001c95b0: addiu $sp, $sp, -32
  // 0x001c95b4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001c95b8: VU/COP2 0x7fb00000
  // 0x001c95bc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001c95c0: unknown op=0x21 raw=0x848301b8
  // 0x001c95c4: beq $v1, $zero, -> 0x001c9654
  // 0x001c95c8: nop
  // 0x001c95cc: lw $a0, -28464($gp)
  // 0x001c95d0: jal 0x002b5e30
  // 0x001c95d4: nop
  // 0x001c95d8: sw $v0, -28464($gp)
  // 0x001c95dc: lw $a0, -28464($gp)
  // 0x001c95e0: addiu $a1, $zero, 1
  // 0x001c95e4: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001c95e8: jal 0x002b7550
  // 0x001c95ec: nop
}
