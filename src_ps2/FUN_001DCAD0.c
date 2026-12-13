// Tenchu Wrath of Heaven PS2 - FUN_001DCAD0 size 64
int FUN_001DCAD0(){
  // 0x001dcad0: addiu $sp, $sp, -32
  // 0x001dcad4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001dcad8: VU/COP2 0x7fb00000
  // 0x001dcadc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001dcae0: lw $a0, -28464($gp)
  // 0x001dcae4: jal 0x002b5e30
  // 0x001dcae8: nop
  // 0x001dcaec: sw $v0, -28464($gp)
  // 0x001dcaf0: lw $a0, -28464($gp)
  // 0x001dcaf4: addiu $a1, $zero, 1
  // 0x001dcaf8: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001dcafc: jal 0x002b7550
  // 0x001dcb00: nop
  // 0x001dcb04: sw $v0, -28464($gp)
  // 0x001dcb08: lw $a0, -28464($gp)
  // 0x001dcb0c: addiu $a1, $zero, 6
}
