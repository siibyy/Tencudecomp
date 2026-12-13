// Tenchu Wrath of Heaven PS2 - FUN_00120460 size 64
int FUN_00120460(){
  // 0x00120460: addiu $sp, $sp, -96
  // 0x00120464: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00120468: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0012046c: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00120470: sd $s4, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00120474: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00120478: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0012047c: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00120480: jal 0x00121d98
  // 0x00120484: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00120488: lui $v0, 0x0038
  // 0x0012048c: lui $v1, 0xffff
  // 0x00120490: addiu $s4, $v0, -9576
  // 0x00120494: ori $v1, $v1, 0xfffc
  // 0x00120498: lw $a0, 8($s4)
  // 0x0012049c: unknown op=0x00 raw=0x0010803c
}
