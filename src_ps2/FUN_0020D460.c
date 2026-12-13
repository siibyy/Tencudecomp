// Tenchu Wrath of Heaven PS2 - FUN_0020D460 size 64
int FUN_0020D460(){
  // 0x0020d460: addiu $sp, $sp, -32
  // 0x0020d464: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0020d468: VU/COP2 0x7fb00000
  // 0x0020d46c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0020d470: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0020d474: lw $a0, 1224($a0)
  // 0x0020d478: lui $v1, 0x0001
  // 0x0020d47c: unknown op=0x00 raw=0x00831824
  // 0x0020d480: bne $v1, $zero, -> 0x0020d50c
  // 0x0020d484: nop
  // 0x0020d488: unknown op=0x25 raw=0x960404f8
  // 0x0020d48c: addiu $v1, $zero, 1
  // 0x0020d490: beq $a0, $v1, -> 0x0020d4bc
  // 0x0020d494: nop
  // 0x0020d498: beq $a0, $zero, -> 0x0020d4a8
  // 0x0020d49c: nop
}
