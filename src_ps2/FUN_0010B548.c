// Tenchu Wrath of Heaven PS2 - FUN_0010B548 size 64
int FUN_0010B548(){
  // 0x0010b548: addiu $sp, $sp, -80
  // 0x0010b54c: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0010b550: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010b554: addiu $s3, $zero, 1
  // 0x0010b558: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010b55c: daddu $s2, $zero, $zero // 64-bit PS2
  // 0x0010b560: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0010b564: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0010b568: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010b56c: lw $s0, 64($s1)
  // 0x0010b570: lw $a2, 216($s0)
  // 0x0010b574: andi $v0, $a2, 0x003f
  // 0x0010b578: beq $v0, $zero, -> 0x0010b598
  // 0x0010b57c: sw $zero, 0($s0)
  // 0x0010b580: lui $a1, 0x0047
  // 0x0010b584: daddu $a0, $s0, $zero // 64-bit PS2
}
