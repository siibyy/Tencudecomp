// Tenchu Wrath of Heaven PS2 - FUN_00223260 size 64
int FUN_00223260(){
  // 0x00223260: addiu $sp, $sp, -32
  // 0x00223264: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00223268: VU/COP2 0x7fb00000
  // 0x0022326c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00223270: lw $v1, 816($a0)
  // 0x00223274: andi $v0, $v1, 0x1000
  // 0x00223278: beq $v0, $zero, -> 0x002232a8
  // 0x0022327c: nop
  // 0x00223280: andi $a1, $v1, 0x0001
  // 0x00223284: addiu $v1, $zero, 5
  // 0x00223288: addiu $v0, $zero, 4
  // 0x0022328c: movz $v1, $v0, $a1 // pindah kalau nol
  // 0x00223290: andi $a1, $v1, 0x00ff
  // 0x00223294: jal 0x0023c280
  // 0x00223298: nop
  // 0x0022329c: addiu $v0, $zero, 1
}
