// Tenchu Wrath of Heaven PS2 - FUN_0010E530 size 64
int FUN_0010E530(){
  // 0x0010e530: addiu $sp, $sp, -96
  // 0x0010e534: daddu $v1, $zero, $zero // 64-bit PS2
  // 0x0010e538: sd $s4, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0010e53c: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010e540: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x0010e544: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0010e548: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0010e54c: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0010e550: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010e554: blez $s2, -> 0x0010e5dc // if <=0
  // 0x0010e558: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010e55c: lui $s3, 0x0050
  // 0x0010e560: lui $v0, 0x0050
  // 0x0010e564: nop
  // 0x0010e568: addiu $s1, $v1, 1
  // 0x0010e56c: lw $a0, -27672($v0)
}
