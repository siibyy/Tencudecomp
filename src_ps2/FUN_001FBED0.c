// Tenchu Wrath of Heaven PS2 - FUN_001FBED0 size 64
int FUN_001FBED0(){
  // 0x001fbed0: addiu $sp, $sp, -32
  // 0x001fbed4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001fbed8: VU/COP2 0x7fb00000
  // 0x001fbedc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001fbee0: unknown op=0x21 raw=0x848502f2
  // 0x001fbee4: addiu $v0, $zero, 3
  // 0x001fbee8: beq $a1, $v0, -> 0x001fbfb8
  // 0x001fbeec: nop
  // 0x001fbef0: addiu $v0, $zero, 2
  // 0x001fbef4: beq $a1, $v0, -> 0x001fbfa0
  // 0x001fbef8: nop
  // 0x001fbefc: addiu $v1, $zero, 1
  // 0x001fbf00: beq $a1, $v1, -> 0x001fbfc8
  // 0x001fbf04: nop
  // 0x001fbf08: beq $a1, $zero, -> 0x001fbf18
  // 0x001fbf0c: nop
}
