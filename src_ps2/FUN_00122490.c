// Tenchu Wrath of Heaven PS2 - FUN_00122490 size 64
int FUN_00122490(){
  // 0x00122490: addiu $sp, $sp, -80
  // 0x00122494: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00122498: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0012249c: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x001224a0: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001224a4: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001224a8: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001224ac: andi $v1, $s1, 0x0003
  // 0x001224b0: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001224b4: beq $v1, $zero, -> 0x001224e0
  // 0x001224b8: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001224bc: addiu $v1, $v1, -1
  // 0x001224c0: lui $v0, 0x0047
  // 0x001224c4: addiu $v0, $v0, -8216
  // 0x001224c8: sll $v1, $v1, 2
  // 0x001224cc: addu $v1, $v1, $v0
}
