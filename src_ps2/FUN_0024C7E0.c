// Tenchu Wrath of Heaven PS2 - FUN_0024C7E0 size 64
int FUN_0024C7E0(){
  // 0x0024c7e0: addiu $sp, $sp, -64
  // 0x0024c7e4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0024c7e8: VU/COP2 0x7fb10010
  // 0x0024c7ec: VU/COP2 0x7fb00000
  // 0x0024c7f0: addiu $v0, $zero, 4
  // 0x0024c7f4: sw $v0, 60($sp)
  // 0x0024c7f8: lui $at, 0x0187
  // 0x0024c7fc: unknown op=0x29 raw=0xa4208840
  // 0x0024c800: lui $at, 0x0187
  // 0x0024c804: unknown op=0x29 raw=0xa4208a50
  // 0x0024c808: lui $at, 0x0187
  // 0x0024c80c: unknown op=0x29 raw=0xa4208c60
  // 0x0024c810: lui $at, 0x0187
  // 0x0024c814: unknown op=0x29 raw=0xa4208e70
  // 0x0024c818: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0024c81c: beq $zero, $zero, -> 0x0024cc0c
}
