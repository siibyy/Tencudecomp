// Tenchu Wrath of Heaven PS2 - FUN_00345140 size 64
int FUN_00345140(){
  // 0x00345140: addiu $sp, $sp, -32
  // 0x00345144: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00345148: VU/COP2 0x7fb00000
  // 0x0034514c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00345150: addiu $a0, $zero, 100
  // 0x00345154: jal 0x0025f090
  // 0x00345158: nop
  // 0x0034515c: bne $v0, $zero, -> 0x00345170
  // 0x00345160: nop
  // 0x00345164: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00345168: beq $zero, $zero, -> 0x003451f0
  // 0x0034516c: nop
  // 0x00345170: lui $a0, 0x0034
  // 0x00345174: addiu $a0, $a0, 21008
  // 0x00345178: addiu $a1, $zero, 23000
  // 0x0034517c: addiu $a2, $zero, 2832
}
