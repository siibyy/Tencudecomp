// Tenchu Wrath of Heaven PS2 - FUN_0033F3D0 size 64
int FUN_0033F3D0(){
  // 0x0033f3d0: addiu $sp, $sp, -32
  // 0x0033f3d4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0033f3d8: VU/COP2 0x7fb00000
  // 0x0033f3dc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0033f3e0: lh $v1, 480($a0)
  // 0x0033f3e4: beq $v1, $zero, -> 0x0033f458
  // 0x0033f3e8: nop
