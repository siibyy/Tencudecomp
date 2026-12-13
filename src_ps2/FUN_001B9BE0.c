// Tenchu Wrath of Heaven PS2 - FUN_001B9BE0 size 64
int FUN_001B9BE0(){
  // 0x001b9be0: addiu $sp, $sp, -48
  // 0x001b9be4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001b9be8: VU/COP2 0x7fb10010
  // 0x001b9bec: VU/COP2 0x7fb00000
  // 0x001b9bf0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001b9bf4: unknown op=0x21 raw=0x848300f4
  // 0x001b9bf8: beq $v1, $zero, -> 0x001b9cc8
  // 0x001b9bfc: nop
  // 0x001b9c00: lw $a0, -28464($gp)
  // 0x001b9c04: jal 0x002b5e30
  // 0x001b9c08: nop
  // 0x001b9c0c: sw $v0, -28464($gp)
  // 0x001b9c10: lw $a0, -28464($gp)
  // 0x001b9c14: addiu $a1, $zero, 1
  // 0x001b9c18: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001b9c1c: jal 0x002b7550
}
