// Tenchu Wrath of Heaven PS2 - FUN_001DC6A0 size 64
int FUN_001DC6A0(){
  // 0x001dc6a0: addiu $sp, $sp, -64
  // 0x001dc6a4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001dc6a8: VU/COP2 0x7fb20020
  // 0x001dc6ac: VU/COP2 0x7fb10010
  // 0x001dc6b0: VU/COP2 0x7fb00000
  // 0x001dc6b4: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001dc6b8: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x001dc6bc: beq $zero, $zero, -> 0x001dc70c
  // 0x001dc6c0: nop
  // 0x001dc6c4: sll $v0, $s1, 2
  // 0x001dc6c8: addu $v1, $v0, $s1
  // 0x001dc6cc: sll $v0, $v1, 2
  // 0x001dc6d0: addu $v0, $v1, $v0
  // 0x001dc6d4: sll $v0, $v0, 4
  // 0x001dc6d8: addu $v0, $s0, $v0
  // 0x001dc6dc: addiu $s2, $v0, 48
}
