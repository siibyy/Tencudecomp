// Tenchu Wrath of Heaven PS2 - FUN_00150070 size 64
int FUN_00150070(){
  // 0x00150070: addiu $sp, $sp, -160
  // 0x00150074: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00150078: VU/COP2 0x7fb00000
  // 0x0015007c: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00150080: daddu $v1, $zero, $zero // 64-bit PS2
  // 0x00150084: beq $zero, $zero, -> 0x00150138
  // 0x00150088: nop
  // 0x0015008c: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x00150090: beq $zero, $zero, -> 0x001500c0
  // 0x00150094: nop
  // 0x00150098: sll $a1, $a3, 2
  // 0x0015009c: sll $v0, $v1, 4
  // 0x001500a0: addu $v0, $a0, $v0
  // 0x001500a4: addu $v0, $v0, $a1
  // 0x001500a8: unknown op=0x31 raw=0xc4400000
  // 0x001500ac: sll $v0, $v1, 5
}
