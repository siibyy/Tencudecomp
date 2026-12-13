// Tenchu Wrath of Heaven PS2 - FUN_002D4080 size 64
int FUN_002D4080(){
  // 0x002d4080: addiu $sp, $sp, -176
  // 0x002d4084: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002d4088: VU/COP2 0x7fb30030
  // 0x002d408c: VU/COP2 0x7fb20020
  // 0x002d4090: VU/COP2 0x7fb10010
  // 0x002d4094: VU/COP2 0x7fb00000
  // 0x002d4098: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x002d409c: lw $v1, 64($a0)
  // 0x002d40a0: addiu $a0, $v1, 52
  // 0x002d40a4: unknown op=0x21 raw=0x84630034
  // 0x002d40a8: blez $v1, -> 0x002d4354 // if <=0
  // 0x002d40ac: nop
  // 0x002d40b0: addiu $v0, $v1, -1
  // 0x002d40b4: unknown op=0x29 raw=0xa4820000
  // 0x002d40b8: lw $v0, 64($s3)
  // 0x002d40bc: unknown op=0x21 raw=0x84420036
}
