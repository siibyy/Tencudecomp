// Tenchu Wrath of Heaven PS2 - FUN_001E3520 size 64
int FUN_001E3520(){
  // 0x001e3520: addiu $sp, $sp, -32
  // 0x001e3524: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001e3528: VU/COP2 0x7fb00000
  // 0x001e352c: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001e3530: unknown op=0x21 raw=0x84a40010
  // 0x001e3534: addiu $v1, $zero, 1
  // 0x001e3538: beq $a0, $v1, -> 0x001e35a8
  // 0x001e353c: nop
  // 0x001e3540: beq $a0, $zero, -> 0x001e3550
  // 0x001e3544: nop
  // 0x001e3548: beq $zero, $zero, -> 0x001e35f8
  // 0x001e354c: nop
  // 0x001e3550: sw $zero, 0($s0)
  // 0x001e3554: jal 0x001515a0
  // 0x001e3558: nop
  // 0x001e355c: lui $v1, 0xbf00
}
