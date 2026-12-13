// Tenchu Wrath of Heaven PS2 - FUN_002AC380 size 64
int FUN_002AC380(){
  // 0x002ac380: addiu $sp, $sp, -96
  // 0x002ac384: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x002ac388: VU/COP2 0x7fb30040
  // 0x002ac38c: VU/COP2 0x7fb20030
  // 0x002ac390: VU/COP2 0x7fb10020
  // 0x002ac394: VU/COP2 0x7fb00010
  // 0x002ac398: unknown op=0x39 raw=0xe7b40000
  // 0x002ac39c: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x002ac3a0: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x002ac3a4: lui $at, 0x0059
  // 0x002ac3a8: unknown op=0x25 raw=0x9423eafa
  // 0x002ac3ac: addiu $v0, $zero, 8
  // 0x002ac3b0: beq $v1, $v0, -> 0x002ac3c4
  // 0x002ac3b4: nop
  // 0x002ac3b8: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002ac3bc: beq $zero, $zero, -> 0x002ac57c
}
