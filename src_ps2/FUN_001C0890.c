// Tenchu Wrath of Heaven PS2 - FUN_001C0890 size 64
int FUN_001C0890(){
  // 0x001c0890: addiu $sp, $sp, -96
  // 0x001c0894: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001c0898: VU/COP2 0x7fb30030
  // 0x001c089c: VU/COP2 0x7fb20020
  // 0x001c08a0: VU/COP2 0x7fb10010
  // 0x001c08a4: VU/COP2 0x7fb00000
  // 0x001c08a8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001c08ac: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001c08b0: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001c08b4: beq $zero, $zero, -> 0x001c0d54
  // 0x001c08b8: nop
  // 0x001c08bc: sll $v1, $s0, 1
  // 0x001c08c0: addu $v1, $v1, $s2
  // 0x001c08c4: unknown op=0x21 raw=0x846405e8
  // 0x001c08c8: addiu $v1, $zero, 1
  // 0x001c08cc: beq $a0, $v1, -> 0x001c0bbc
}
