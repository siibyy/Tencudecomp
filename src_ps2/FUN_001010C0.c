// Tenchu Wrath of Heaven PS2 - FUN_001010C0 size 64
int FUN_001010C0(){
  // 0x001010c0: addiu $sp, $sp, -32
  // 0x001010c4: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001010c8: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001010cc: jal 0x001003c8
  // 0x001010d0: nop
  // 0x001010d4: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x001010d8: lw $v0, 8($s0)
  // 0x001010dc: bne $v0, $zero, -> 0x00101120
  // 0x001010e0: nop
  // 0x001010e4: jal 0x0010d3f0
  // 0x001010e8: nop
  // 0x001010ec: unknown op=0x21 raw=0x86030000
  // 0x001010f0: addiu $v0, $zero, 1
  // 0x001010f4: bne $v1, $v0, -> 0x00101148
  // 0x001010f8: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x001010fc: lui $v1, 0x1200
}
