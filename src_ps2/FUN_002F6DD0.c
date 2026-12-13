// Tenchu Wrath of Heaven PS2 - FUN_002F6DD0 size 64
int FUN_002F6DD0(){
  // 0x002f6dd0: addiu $sp, $sp, -32
  // 0x002f6dd4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002f6dd8: VU/COP2 0x7fb00000
  // 0x002f6ddc: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002f6de0: unknown op=0x00 raw=0x00041c3c
  // 0x002f6de4: unknown op=0x00 raw=0x00031c3f
  // 0x002f6de8: addiu $v0, $zero, 4
  // 0x002f6dec: beq $v1, $v0, -> 0x002f6f8c
  // 0x002f6df0: nop
  // 0x002f6df4: addiu $v0, $zero, 3
  // 0x002f6df8: beq $v1, $v0, -> 0x002f6f10
  // 0x002f6dfc: nop
  // 0x002f6e00: addiu $v0, $zero, 2
  // 0x002f6e04: beq $v1, $v0, -> 0x002f6e94
  // 0x002f6e08: nop
  // 0x002f6e0c: addiu $a2, $zero, 1
}
