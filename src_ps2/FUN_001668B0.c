// Tenchu Wrath of Heaven PS2 - FUN_001668B0 size 64
int FUN_001668B0(){
  // 0x001668b0: addiu $sp, $sp, -96
  // 0x001668b4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001668b8: VU/COP2 0x7fb10020
  // 0x001668bc: VU/COP2 0x7fb00010
  // 0x001668c0: unknown op=0x39 raw=0xe7b40000
  // 0x001668c4: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001668c8: addiu $s0, $s1, 1744
  // 0x001668cc: unknown op=0x21 raw=0x848402f2
  // 0x001668d0: addiu $v1, $zero, 4
  // 0x001668d4: beq $a0, $v1, -> 0x00166c4c
  // 0x001668d8: nop
  // 0x001668dc: addiu $v1, $zero, 3
  // 0x001668e0: beq $a0, $v1, -> 0x00166a70
  // 0x001668e4: nop
  // 0x001668e8: addiu $v1, $zero, 2
  // 0x001668ec: beq $a0, $v1, -> 0x001669a0
}
