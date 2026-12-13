// Tenchu Wrath of Heaven PS2 - FUN_002EAC30 size 64
int FUN_002EAC30(){
  // 0x002eac30: addiu $sp, $sp, -80
  // 0x002eac34: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002eac38: VU/COP2 0x7fb30030
  // 0x002eac3c: VU/COP2 0x7fb20020
  // 0x002eac40: VU/COP2 0x7fb10010
  // 0x002eac44: VU/COP2 0x7fb00000
  // 0x002eac48: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002eac4c: addiu $s0, $s2, 944
  // 0x002eac50: addiu $s1, $zero, 1
  // 0x002eac54: lw $v1, -28456($gp)
  // 0x002eac58: andi $v1, $v1, 0x0001
  // 0x002eac5c: bne $v1, $zero, -> 0x002eac7c
  // 0x002eac60: nop
  // 0x002eac64: lw $v1, 580($s2)
  // 0x002eac68: lw $a0, 212($v1)
  // 0x002eac6c: lui $v1, 0x0020
}
