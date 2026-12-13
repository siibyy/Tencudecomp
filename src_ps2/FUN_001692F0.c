// Tenchu Wrath of Heaven PS2 - FUN_001692F0 size 64
int FUN_001692F0(){
  // 0x001692f0: addiu $sp, $sp, -32
  // 0x001692f4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001692f8: VU/COP2 0x7fb00000
  // 0x001692fc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00169300: unknown op=0x21 raw=0x848502f2
  // 0x00169304: addiu $v1, $zero, 2
  // 0x00169308: beq $a1, $v1, -> 0x001693e8
  // 0x0016930c: nop
  // 0x00169310: addiu $v1, $zero, 1
  // 0x00169314: beq $a1, $v1, -> 0x0016939c
  // 0x00169318: nop
  // 0x0016931c: beq $a1, $zero, -> 0x0016932c
  // 0x00169320: nop
  // 0x00169324: beq $zero, $zero, -> 0x00169408
  // 0x00169328: nop
  // 0x0016932c: lui $v0, 0x0010
}
