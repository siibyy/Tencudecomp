// Tenchu Wrath of Heaven PS2 - FUN_001925F0 size 64
int FUN_001925F0(){
  // 0x001925f0: addiu $sp, $sp, -32
  // 0x001925f4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001925f8: VU/COP2 0x7fb00000
  // 0x001925fc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00192600: lw $v1, -28756($gp)
  // 0x00192604: lui $v0, 0x0400
  // 0x00192608: unknown op=0x00 raw=0x00621024
  // 0x0019260c: beq $v0, $zero, -> 0x00192620
  // 0x00192610: nop
  // 0x00192614: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00192618: beq $zero, $zero, -> 0x001926dc
  // 0x0019261c: nop
  // 0x00192620: unknown op=0x21 raw=0x87849004
  // 0x00192624: addiu $v0, $zero, 17
  // 0x00192628: bne $a0, $v0, -> 0x0019263c
  // 0x0019262c: nop
}
