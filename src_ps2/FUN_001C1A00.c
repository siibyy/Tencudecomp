// Tenchu Wrath of Heaven PS2 - FUN_001C1A00 size 64
int FUN_001C1A00(){
  // 0x001c1a00: addiu $sp, $sp, -80
  // 0x001c1a04: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001c1a08: VU/COP2 0x7fb20020
  // 0x001c1a0c: VU/COP2 0x7fb10010
  // 0x001c1a10: VU/COP2 0x7fb00000
  // 0x001c1a14: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001c1a18: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001c1a1c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001c1a20: beq $zero, $zero, -> 0x001c1d24
  // 0x001c1a24: nop
  // 0x001c1a28: sll $v0, $s0, 1
  // 0x001c1a2c: addu $a0, $v0, $s1
  // 0x001c1a30: lui $at, 0x0006
  // 0x001c1a34: addu $at, $a0, $at
  // 0x001c1a38: unknown op=0x21 raw=0x842361b8
  // 0x001c1a3c: addiu $v0, $zero, 1
}
