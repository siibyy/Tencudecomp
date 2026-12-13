// Tenchu Wrath of Heaven PS2 - FUN_001BFEB0 size 64
int FUN_001BFEB0(){
  // 0x001bfeb0: addiu $sp, $sp, -48
  // 0x001bfeb4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001bfeb8: VU/COP2 0x7fb10010
  // 0x001bfebc: VU/COP2 0x7fb00000
  // 0x001bfec0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001bfec4: unknown op=0x21 raw=0x848300e4
  // 0x001bfec8: beq $v1, $zero, -> 0x001bff2c
  // 0x001bfecc: nop
  // 0x001bfed0: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x001bfed4: beq $zero, $zero, -> 0x001bff0c
  // 0x001bfed8: nop
  // 0x001bfedc: sll $v0, $s1, 3
  // 0x001bfee0: unknown op=0x00 raw=0x00511023
  // 0x001bfee4: sll $v0, $v0, 3
  // 0x001bfee8: addu $v0, $v0, $s1
  // 0x001bfeec: sll $v0, $v0, 4
}
