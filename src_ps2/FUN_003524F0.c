// Tenchu Wrath of Heaven PS2 - FUN_003524F0 size 64
int FUN_003524F0(){
  // 0x003524f0: addiu $sp, $sp, -80
  // 0x003524f4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x003524f8: VU/COP2 0x7fb30030
  // 0x003524fc: VU/COP2 0x7fb20020
  // 0x00352500: VU/COP2 0x7fb10010
  // 0x00352504: VU/COP2 0x7fb00000
  // 0x00352508: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0035250c: daddu $s3, $zero, $zero // 64-bit PS2
  // 0x00352510: beq $zero, $zero, -> 0x00352810
  // 0x00352514: nop
  // 0x00352518: sll $v1, $s3, 2
  // 0x0035251c: addu $v1, $v1, $s3
  // 0x00352520: sll $v1, $v1, 6
  // 0x00352524: addu $a0, $v1, $s0
  // 0x00352528: unknown op=0x24 raw=0x90830164
  // 0x0035252c: bne $v1, $zero, -> 0x003526fc
}
