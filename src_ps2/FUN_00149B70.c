// Tenchu Wrath of Heaven PS2 - FUN_00149B70 size 64
int FUN_00149B70(){
  // 0x00149b70: addiu $sp, $sp, -32
  // 0x00149b74: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00149b78: VU/COP2 0x7fb00000
  // 0x00149b7c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00149b80: unknown op=0x21 raw=0x848302f2
  // 0x00149b84: addiu $v0, $zero, 1
  // 0x00149b88: beq $v1, $v0, -> 0x00149c04
  // 0x00149b8c: nop
  // 0x00149b90: beq $v1, $zero, -> 0x00149ba0
  // 0x00149b94: nop
  // 0x00149b98: beq $zero, $zero, -> 0x00149c04
  // 0x00149b9c: nop
  // 0x00149ba0: addiu $v0, $zero, 256
  // 0x00149ba4: sw $v0, 792($s0)
  // 0x00149ba8: lw $v0, 788($s0)
  // 0x00149bac: ori $v0, $v0, 0x0030
}
