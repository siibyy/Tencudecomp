// Tenchu Wrath of Heaven PS2 - FUN_001CCBE0 size 64
int FUN_001CCBE0(){
  // 0x001ccbe0: addiu $sp, $sp, -48
  // 0x001ccbe4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001ccbe8: VU/COP2 0x7fb10010
  // 0x001ccbec: VU/COP2 0x7fb00000
  // 0x001ccbf0: lui $at, 0x0164
  // 0x001ccbf4: unknown op=0x25 raw=0x9423a440
  // 0x001ccbf8: addiu $v0, $zero, 1
  // 0x001ccbfc: beq $v1, $v0, -> 0x001ccc10
  // 0x001ccc00: nop
  // 0x001ccc04: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x001ccc08: beq $zero, $zero, -> 0x001cccf4
  // 0x001ccc0c: nop
  // 0x001ccc10: lui $a0, 0x001d
  // 0x001ccc14: addiu $a0, $a0, -13040
  // 0x001ccc18: addiu $a1, $zero, 23000
  // 0x001ccc1c: addiu $a2, $zero, 2704
}
