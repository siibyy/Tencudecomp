// Tenchu Wrath of Heaven PS2 - FUN_00329920 size 64
int FUN_00329920(){
  // 0x00329920: addiu $sp, $sp, -96
  // 0x00329924: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00329928: VU/COP2 0x7fb30030
  // 0x0032992c: VU/COP2 0x7fb20020
  // 0x00329930: VU/COP2 0x7fb10010
  // 0x00329934: VU/COP2 0x7fb00000
  // 0x00329938: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0032993c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00329940: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x00329944: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00329948: beq $zero, $zero, -> 0x00329cdc
  // 0x0032994c: nop
  // 0x00329950: sll $v1, $s0, 1
  // 0x00329954: addu $v1, $v1, $s2
  // 0x00329958: unknown op=0x21 raw=0x84640148
  // 0x0032995c: addiu $v1, $zero, 1
}
