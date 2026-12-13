// Tenchu Wrath of Heaven PS2 - FUN_0031B060 size 64
int FUN_0031B060(){
  // 0x0031b060: addiu $sp, $sp, -48
  // 0x0031b064: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0031b068: VU/COP2 0x7fb10010
  // 0x0031b06c: VU/COP2 0x7fb00000
  // 0x0031b070: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0031b074: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0031b078: lui $a0, 0x0032
  // 0x0031b07c: addiu $a0, $a0, -20256
  // 0x0031b080: daddu $a1, $a0, $zero // 64-bit PS2
  // 0x0031b084: addiu $a2, $zero, 1
  // 0x0031b088: jal 0x0028ae70
  // 0x0031b08c: nop
  // 0x0031b090: beq $v0, $zero, -> 0x0031b0bc
  // 0x0031b094: nop
  // 0x0031b098: sw $s1, 168($v0)
  // 0x0031b09c: unknown op=0x29 raw=0xa44000a4
}
