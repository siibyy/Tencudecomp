// Tenchu Wrath of Heaven PS2 - FUN_0026D450 size 64
int FUN_0026D450(){
  // 0x0026d450: addiu $sp, $sp, -32
  // 0x0026d454: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0026d458: VU/COP2 0x7fb00000
  // 0x0026d45c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0026d460: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0026d464: lw $a1, 816($a0)
  // 0x0026d468: andi $v1, $a1, 0x0200
  // 0x0026d46c: beq $v1, $zero, -> 0x0026d49c
  // 0x0026d470: nop
  // 0x0026d474: addiu $a1, $zero, 3
  // 0x0026d478: jal 0x0023c280
  // 0x0026d47c: nop
  // 0x0026d480: lw $v1, 1224($s0)
  // 0x0026d484: lui $v0, 0x0003
  // 0x0026d488: or $v0, $v1, $v0
  // 0x0026d48c: sw $v0, 1224($s0)
}
