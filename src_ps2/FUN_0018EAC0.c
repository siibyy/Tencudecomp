// Tenchu Wrath of Heaven PS2 - FUN_0018EAC0 size 64
int FUN_0018EAC0(){
  // 0x0018eac0: addiu $sp, $sp, -64
  // 0x0018eac4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0018eac8: VU/COP2 0x7fb20020
  // 0x0018eacc: VU/COP2 0x7fb10010
  // 0x0018ead0: VU/COP2 0x7fb00000
  // 0x0018ead4: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0018ead8: addiu $s0, $zero, 1
  // 0x0018eadc: sll $v0, $a2, 4
  // 0x0018eae0: addu $v0, $a0, $v0
  // 0x0018eae4: addiu $a0, $v0, 48
  // 0x0018eae8: jal 0x0024b550
  // 0x0018eaec: nop
  // 0x0018eaf0: beq $v0, $zero, -> 0x0018ec10
  // 0x0018eaf4: nop
  // 0x0018eaf8: lw $a0, -28464($gp)
  // 0x0018eafc: jal 0x002b5e30
}
