// Tenchu Wrath of Heaven PS2 - FUN_00255520 size 64
int FUN_00255520(){
  // 0x00255520: addiu $sp, $sp, -32
  // 0x00255524: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00255528: VU/COP2 0x7fb00000
  // 0x0025552c: lui $a0, 0x0025
  // 0x00255530: addiu $a0, $a0, 21472
  // 0x00255534: addiu $a1, $zero, 7000
  // 0x00255538: addiu $a2, $zero, 480
  // 0x0025553c: lui $a3, 0x0047
  // 0x00255540: addiu $a3, $a3, 2800
  // 0x00255544: jal 0x002e37c0
  // 0x00255548: nop
  // 0x0025554c: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x00255550: beq $s0, $zero, -> 0x002555f4
  // 0x00255554: nop
  // 0x00255558: unknown op=0x29 raw=0xa6000020
  // 0x0025555c: addiu $a0, $s0, 48
}
