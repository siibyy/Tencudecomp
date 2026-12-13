// Tenchu Wrath of Heaven PS2 - FUN_00230AD0 size 64
int FUN_00230AD0(){
  // 0x00230ad0: addiu $sp, $sp, -32
  // 0x00230ad4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00230ad8: VU/COP2 0x7fb00000
  // 0x00230adc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00230ae0: jal 0x0022fd10
  // 0x00230ae4: nop
  // 0x00230ae8: beq $v0, $zero, -> 0x00230c38
  // 0x00230aec: nop
  // 0x00230af0: unknown op=0x21 raw=0x86030040
  // 0x00230af4: beq $v1, $zero, -> 0x00230c38
  // 0x00230af8: nop
  // 0x00230afc: lw $a0, -28464($gp)
  // 0x00230b00: jal 0x002b5e30
  // 0x00230b04: nop
  // 0x00230b08: sw $v0, -28464($gp)
  // 0x00230b0c: lw $a0, -28464($gp)
}
