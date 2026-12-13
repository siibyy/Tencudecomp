// Tenchu Wrath of Heaven PS2 - FUN_001A3090 size 64
int FUN_001A3090(){
  // 0x001a3090: addiu $sp, $sp, -144
  // 0x001a3094: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001a3098: VU/COP2 0x7fb30030
  // 0x001a309c: VU/COP2 0x7fb20020
  // 0x001a30a0: VU/COP2 0x7fb10010
  // 0x001a30a4: VU/COP2 0x7fb00000
  // 0x001a30a8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001a30ac: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001a30b0: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001a30b4: beq $zero, $zero, -> 0x001a33fc
  // 0x001a30b8: nop
  // 0x001a30bc: sll $v1, $s0, 1
  // 0x001a30c0: addu $a1, $v1, $s2
  // 0x001a30c4: unknown op=0x21 raw=0x84a405d2
  // 0x001a30c8: addiu $v1, $zero, 2
  // 0x001a30cc: beq $a0, $v1, -> 0x001a3334
}
