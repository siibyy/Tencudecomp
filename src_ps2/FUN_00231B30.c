// Tenchu Wrath of Heaven PS2 - FUN_00231B30 size 64
int FUN_00231B30(){
  // 0x00231b30: addiu $sp, $sp, -32
  // 0x00231b34: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00231b38: VU/COP2 0x7fb00000
  // 0x00231b3c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00231b40: addiu $a0, $zero, 1
  // 0x00231b44: daddu $a1, $a0, $zero // 64-bit PS2
  // 0x00231b48: jal 0x00240520
  // 0x00231b4c: nop
  // 0x00231b50: jal 0x0022fd10
  // 0x00231b54: nop
  // 0x00231b58: beq $v0, $zero, -> 0x00231c80
  // 0x00231b5c: nop
  // 0x00231b60: lw $a0, -28464($gp)
  // 0x00231b64: jal 0x002b5e30
  // 0x00231b68: nop
  // 0x00231b6c: sw $v0, -28464($gp)
}
