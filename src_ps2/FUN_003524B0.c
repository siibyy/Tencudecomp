// Tenchu Wrath of Heaven PS2 - FUN_003524B0 size 64
int FUN_003524B0(){
  // 0x003524b0: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x003524b4: beq $zero, $zero, -> 0x003524d4
  // 0x003524b8: nop
  // 0x003524bc: sll $v1, $a1, 2
  // 0x003524c0: addu $v1, $v1, $a1
  // 0x003524c4: sll $v1, $v1, 6
  // 0x003524c8: addu $v1, $v1, $a0
  // 0x003524cc: unknown op=0x28 raw=0xa0600164
  // 0x003524d0: addiu $a1, $a1, 1
  // 0x003524d4: nop
  // 0x003524d8: unknown op=0x0a raw=0x28a30003
  // 0x003524dc: bne $v1, $zero, -> 0x003524bc
  // 0x003524e0: nop
  // 0x003524e4: jr $ra
  // 0x003524e8: nop
  // 0x003524ec: nop
}
