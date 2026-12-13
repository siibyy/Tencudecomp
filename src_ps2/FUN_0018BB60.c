// Tenchu Wrath of Heaven PS2 - FUN_0018BB60 size 64
int FUN_0018BB60(){
  // 0x0018bb60: addiu $sp, $sp, -336
  // 0x0018bb64: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0018bb68: VU/COP2 0x7fb30030
  // 0x0018bb6c: VU/COP2 0x7fb20020
  // 0x0018bb70: VU/COP2 0x7fb10010
  // 0x0018bb74: VU/COP2 0x7fb00000
  // 0x0018bb78: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0018bb7c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0018bb80: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0018bb84: beq $zero, $zero, -> 0x0018be24
  // 0x0018bb88: nop
  // 0x0018bb8c: addiu $a0, $sp, 256
  // 0x0018bb90: sll $v1, $s0, 5
  // 0x0018bb94: addu $v1, $s3, $v1
  // 0x0018bb98: lq $t0, 32($v1) // PS2 128-bit
  // 0x0018bb9c: VU/COP2 0x7c880000
}
