// Tenchu Wrath of Heaven PS2 - FUN_00231FD0 size 64
int FUN_00231FD0(){
  // 0x00231fd0: addiu $sp, $sp, -48
  // 0x00231fd4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00231fd8: VU/COP2 0x7fb10010
  // 0x00231fdc: VU/COP2 0x7fb00000
  // 0x00231fe0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00231fe4: jal 0x0022fd10
  // 0x00231fe8: nop
  // 0x00231fec: beq $v0, $zero, -> 0x002322a4
  // 0x00231ff0: nop
  // 0x00231ff4: lw $a0, -28464($gp)
  // 0x00231ff8: jal 0x002b5e30
  // 0x00231ffc: nop
  // 0x00232000: sw $v0, -28464($gp)
  // 0x00232004: lw $a0, -28464($gp)
  // 0x00232008: jal 0x002b7910
  // 0x0023200c: nop
}
