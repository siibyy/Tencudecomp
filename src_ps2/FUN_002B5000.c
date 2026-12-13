// Tenchu Wrath of Heaven PS2 - FUN_002B5000 size 64
int FUN_002B5000(){
  // 0x002b5000: addiu $sp, $sp, -48
  // 0x002b5004: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002b5008: VU/COP2 0x7fb00000
  // 0x002b500c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002b5010: lui $a0, 0x0164
  // 0x002b5014: addiu $a0, $a0, -23152
  // 0x002b5018: lui $a1, 0x0164
  // 0x002b501c: addiu $a1, $a1, -23168
  // 0x002b5020: addiu $a2, $sp, 32
  // 0x002b5024: daddu $a3, $s0, $zero // 64-bit PS2
  // 0x002b5028: jal 0x00151b30
  // 0x002b502c: nop
  // 0x002b5030: beq $v0, $zero, -> 0x002b5134
  // 0x002b5034: nop
  // 0x002b5038: lw $a0, -28576($gp)
  // 0x002b503c: lui $v1, 0x4200
}
