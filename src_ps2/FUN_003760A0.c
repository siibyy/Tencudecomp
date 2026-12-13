// Tenchu Wrath of Heaven PS2 - FUN_003760A0 size 64
int FUN_003760A0(){
  // 0x003760a0: addiu $sp, $sp, -96
  // 0x003760a4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x003760a8: VU/COP2 0x7fb40040
  // 0x003760ac: VU/COP2 0x7fb30030
  // 0x003760b0: VU/COP2 0x7fb20020
  // 0x003760b4: VU/COP2 0x7fb10010
  // 0x003760b8: VU/COP2 0x7fb00000
  // 0x003760bc: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x003760c0: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x003760c4: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x003760c8: addiu $s1, $zero, 1
  // 0x003760cc: unknown op=0x21 raw=0x84a30008
  // 0x003760d0: beq $v1, $zero, -> 0x003761f8
  // 0x003760d4: nop
  // 0x003760d8: lw $a0, -28464($gp)
  // 0x003760dc: jal 0x002b5e30
}
