// Tenchu Wrath of Heaven PS2 - FUN_002D60F0 size 64
int FUN_002D60F0(){
  // 0x002d60f0: addiu $sp, $sp, -48
  // 0x002d60f4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002d60f8: VU/COP2 0x7fb10010
  // 0x002d60fc: VU/COP2 0x7fb00000
  // 0x002d6100: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002d6104: unknown op=0x21 raw=0x848363cc
  // 0x002d6108: unknown op=0x0a raw=0x28610010
  // 0x002d610c: beq $at, $zero, -> 0x002d61c4
  // 0x002d6110: nop
  // 0x002d6114: lw $a0, -28464($gp)
  // 0x002d6118: jal 0x002b5e30
  // 0x002d611c: nop
  // 0x002d6120: sw $v0, -28464($gp)
  // 0x002d6124: lw $a0, -28464($gp)
  // 0x002d6128: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002d612c: daddu $a2, $zero, $zero // 64-bit PS2
}
