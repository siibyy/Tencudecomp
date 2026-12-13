// Tenchu Wrath of Heaven PS2 - FUN_0024DC90 size 64
int FUN_0024DC90(){
  // 0x0024dc90: addiu $sp, $sp, -48
  // 0x0024dc94: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0024dc98: VU/COP2 0x7fb10010
  // 0x0024dc9c: VU/COP2 0x7fb00000
  // 0x0024dca0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0024dca4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0024dca8: jal 0x0024dbc0
  // 0x0024dcac: nop
  // 0x0024dcb0: beq $v0, $zero, -> 0x0024dd68
  // 0x0024dcb4: nop
  // 0x0024dcb8: addiu $a3, $zero, 1
  // 0x0024dcbc: beq $zero, $zero, -> 0x0024dce8
  // 0x0024dcc0: nop
  // 0x0024dcc4: sll $a0, $a3, 2
  // 0x0024dcc8: lui $v1, 0x0176
  // 0x0024dccc: addiu $v1, $v1, -10064
}
