// Tenchu Wrath of Heaven PS2 - FUN_00366650 size 64
int FUN_00366650(){
  // 0x00366650: addiu $sp, $sp, -64
  // 0x00366654: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00366658: VU/COP2 0x7fb10010
  // 0x0036665c: VU/COP2 0x7fb00000
  // 0x00366660: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00366664: addiu $a0, $zero, 6
  // 0x00366668: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0036666c: jal 0x00240520
  // 0x00366670: nop
  // 0x00366674: lw $a0, -28464($gp)
  // 0x00366678: jal 0x002b5e30
  // 0x0036667c: nop
  // 0x00366680: sw $v0, -28464($gp)
  // 0x00366684: lw $a0, -28464($gp)
  // 0x00366688: addiu $a1, $zero, 1
  // 0x0036668c: daddu $a2, $zero, $zero // 64-bit PS2
}
