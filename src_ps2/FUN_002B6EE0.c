// Tenchu Wrath of Heaven PS2 - FUN_002B6EE0 size 64
int FUN_002B6EE0(){
  // 0x002b6ee0: addiu $sp, $sp, -64
  // 0x002b6ee4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002b6ee8: VU/COP2 0x7fb20020
  // 0x002b6eec: VU/COP2 0x7fb10010
  // 0x002b6ef0: VU/COP2 0x7fb00000
  // 0x002b6ef4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002b6ef8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002b6efc: andi $v0, $a1, 0x0001
  // 0x002b6f00: beq $v0, $zero, -> 0x002b6f1c
  // 0x002b6f04: nop
  // 0x002b6f08: lw $v0, -28784($gp)
  // 0x002b6f0c: addiu $s0, $zero, 2240
  // 0x002b6f10: movz $s0, $zero, $v0 // pindah kalau nol
  // 0x002b6f14: beq $zero, $zero, -> 0x002b6f2c
  // 0x002b6f18: nop
  // 0x002b6f1c: lw $v1, -28784($gp)
}
