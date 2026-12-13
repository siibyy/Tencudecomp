// Tenchu Wrath of Heaven PS2 - FUN_00334870 size 64
int FUN_00334870(){
  // 0x00334870: addiu $sp, $sp, -80
  // 0x00334874: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00334878: VU/COP2 0x7fb20020
  // 0x0033487c: VU/COP2 0x7fb10010
  // 0x00334880: VU/COP2 0x7fb00000
  // 0x00334884: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00334888: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0033488c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00334890: beq $zero, $zero, -> 0x00334a5c
  // 0x00334894: nop
  // 0x00334898: sll $v0, $s0, 1
  // 0x0033489c: addu $a1, $v0, $s1
  // 0x003348a0: unknown op=0x21 raw=0x84a3030c
  // 0x003348a4: addiu $v0, $zero, 1
  // 0x003348a8: beq $v1, $v0, -> 0x003349b8
  // 0x003348ac: nop
}
