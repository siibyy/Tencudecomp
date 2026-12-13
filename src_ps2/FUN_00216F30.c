// Tenchu Wrath of Heaven PS2 - FUN_00216F30 size 64
int FUN_00216F30(){
  // 0x00216f30: addiu $sp, $sp, -32
  // 0x00216f34: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00216f38: VU/COP2 0x7fb00000
  // 0x00216f3c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00216f40: unknown op=0x21 raw=0x848302f2
  // 0x00216f44: beq $v1, $zero, -> 0x00216f54
  // 0x00216f48: nop
  // 0x00216f4c: beq $zero, $zero, -> 0x002170b8
  // 0x00216f50: nop
  // 0x00216f54: lw $v1, 788($s0)
  // 0x00216f58: lui $v0, 0x8200
  // 0x00216f5c: ori $v0, $v0, 0x2880
  // 0x00216f60: or $v0, $v1, $v0
  // 0x00216f64: sw $v0, 788($s0)
  // 0x00216f68: lw $v1, 788($s0)
  // 0x00216f6c: lui $v0, 0xfff5
}
