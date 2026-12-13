// Tenchu Wrath of Heaven PS2 - FUN_00101E38 size 64
int FUN_00101E38(){
  // 0x00101e38: addiu $sp, $sp, -80
  // 0x00101e3c: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00101e40: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00101e44: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00101e48: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00101e4c: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00101e50: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00101e54: lui $s0, 0x0100
  // 0x00101e58: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00101e5c: movn $s0, $a2, $a2 // pindah kalau tidak nol
  // 0x00101e60: lw $v0, 16($s1)
  // 0x00101e64: sltu $v0, $v0, $s2
  // 0x00101e68: beq $v0, $zero, -> 0x00101ea0
  // 0x00101e6c: lui $s3, 0x0047
  // 0x00101e70: addiu $s0, $s0, -1
  // 0x00101e74: nop
}
