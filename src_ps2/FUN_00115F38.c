// Tenchu Wrath of Heaven PS2 - FUN_00115F38 size 64
int FUN_00115F38(){
  // 0x00115f38: addiu $sp, $sp, -64
  // 0x00115f3c: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00115f40: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00115f44: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00115f48: jal 0x00115ed0
  // 0x00115f4c: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00115f50: beq $v0, $zero, -> 0x00115fcc
  // 0x00115f54: lui $v0, 0x0038
  // 0x00115f58: addiu $s2, $zero, 2
  // 0x00115f5c: addiu $s0, $v0, -19328
  // 0x00115f60: lw $a0, -19328($v0)
  // 0x00115f64: lw $a1, 4($s0)
  // 0x00115f68: jal 0x00115e68
  // 0x00115f6c: addiu $s1, $s0, 16
  // 0x00115f70: lui $a1, 0x0038
  // 0x00115f74: lui $a0, 0x8007
}
