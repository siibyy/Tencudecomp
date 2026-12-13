// Tenchu Wrath of Heaven PS2 - FUN_001B92E0 size 64
int FUN_001B92E0(){
  // 0x001b92e0: addiu $sp, $sp, -48
  // 0x001b92e4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001b92e8: VU/COP2 0x7fb10010
  // 0x001b92ec: VU/COP2 0x7fb00000
  // 0x001b92f0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001b92f4: unknown op=0x21 raw=0x848300f4
  // 0x001b92f8: beq $v1, $zero, -> 0x001b9408
  // 0x001b92fc: nop
  // 0x001b9300: lw $a0, -28464($gp)
  // 0x001b9304: jal 0x002b5e30
  // 0x001b9308: nop
  // 0x001b930c: sw $v0, -28464($gp)
  // 0x001b9310: lw $a0, -28464($gp)
  // 0x001b9314: addiu $a1, $zero, 1
  // 0x001b9318: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001b931c: jal 0x002b7550
}
