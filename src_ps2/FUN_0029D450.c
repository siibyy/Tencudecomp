// Tenchu Wrath of Heaven PS2 - FUN_0029D450 size 64
int FUN_0029D450(){
  // 0x0029d450: addiu $sp, $sp, -48
  // 0x0029d454: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0029d458: VU/COP2 0x7fb10010
  // 0x0029d45c: VU/COP2 0x7fb00000
  // 0x0029d460: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0029d464: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x0029d468: lw $a1, -28756($gp)
  // 0x0029d46c: lui $v1, 0x0800
  // 0x0029d470: unknown op=0x00 raw=0x00a31824
  // 0x0029d474: beq $v1, $zero, -> 0x0029d490
  // 0x0029d478: nop
  // 0x0029d47c: lui $v1, 0x3f99
  // 0x0029d480: ori $v1, $v1, 0x999a
  // 0x0029d484: unknown op=0x11 raw=0x44830000
  // 0x0029d488: nop
  // 0x0029d48c: unknown op=0x11 raw=0x460c0302
}
