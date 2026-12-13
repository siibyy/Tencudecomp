// Tenchu Wrath of Heaven PS2 - FUN_002A5680 size 64
int FUN_002A5680(){
  // 0x002a5680: addiu $sp, $sp, -32
  // 0x002a5684: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002a5688: VU/COP2 0x7fb00000
  // 0x002a568c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002a5690: lw $v0, 808($a0)
  // 0x002a5694: unknown op=0x24 raw=0x90430000
  // 0x002a5698: addiu $v0, $zero, 2
  // 0x002a569c: beq $v1, $v0, -> 0x002a5708
  // 0x002a56a0: nop
  // 0x002a56a4: beq $v1, $zero, -> 0x002a56b4
  // 0x002a56a8: nop
  // 0x002a56ac: beq $zero, $zero, -> 0x002a572c
  // 0x002a56b0: nop
  // 0x002a56b4: lw $v0, 868($s0)
  // 0x002a56b8: unknown op=0x25 raw=0x944300a4
  // 0x002a56bc: addiu $v0, $zero, 5
}
