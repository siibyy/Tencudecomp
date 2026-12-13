// Tenchu Wrath of Heaven PS2 - FUN_0015D0F0 size 64
int FUN_0015D0F0(){
  // 0x0015d0f0: addiu $sp, $sp, -32
  // 0x0015d0f4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0015d0f8: VU/COP2 0x7fb00000
  // 0x0015d0fc: lui $at, 0x0164
  // 0x0015d100: unknown op=0x25 raw=0x9424a440
  // 0x0015d104: lw $v1, -28756($gp)
  // 0x0015d108: lui $v0, 0x0400
  // 0x0015d10c: unknown op=0x00 raw=0x00621024
  // 0x0015d110: bne $v0, $zero, -> 0x0015d14c
  // 0x0015d114: nop
  // 0x0015d118: sll $v0, $a0, 4
  // 0x0015d11c: unknown op=0x00 raw=0x00441023
  // 0x0015d120: sll $v1, $v0, 3
  // 0x0015d124: lui $v0, 0x0039
  // 0x0015d128: addiu $v0, $v0, -2784
  // 0x0015d12c: addu $a0, $v0, $v1
}
