// Tenchu Wrath of Heaven PS2 - FUN_00139670 size 64
int FUN_00139670(){
  // 0x00139670: addiu $sp, $sp, -32
  // 0x00139674: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00139678: VU/COP2 0x7fb00000
  // 0x0013967c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00139680: addiu $v0, $zero, 32
  // 0x00139684: sw $v0, 0($a1)
  // 0x00139688: addiu $v0, $zero, 35
  // 0x0013968c: unknown op=0x29 raw=0xa48204f8
  // 0x00139690: lw $v1, -28756($gp)
  // 0x00139694: lui $v0, 0x0800
  // 0x00139698: unknown op=0x00 raw=0x00621024
  // 0x0013969c: beq $v0, $zero, -> 0x001396f0
  // 0x001396a0: nop
  // 0x001396a4: addiu $a0, $zero, 100
  // 0x001396a8: jal 0x00151650
  // 0x001396ac: nop
}
