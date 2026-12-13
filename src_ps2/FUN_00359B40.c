// Tenchu Wrath of Heaven PS2 - FUN_00359B40 size 64
int FUN_00359B40(){
  // 0x00359b40: addiu $sp, $sp, -272
  // 0x00359b44: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00359b48: VU/COP2 0x7fb20020
  // 0x00359b4c: VU/COP2 0x7fb10010
  // 0x00359b50: VU/COP2 0x7fb00000
  // 0x00359b54: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00359b58: lw $v0, -28456($gp)
  // 0x00359b5c: andi $v0, $v0, 0x0001
  // 0x00359b60: beq $v0, $zero, -> 0x00359b88
  // 0x00359b64: nop
  // 0x00359b68: lw $a0, 32($s2)
  // 0x00359b6c: jal 0x002e5390
  // 0x00359b70: nop
  // 0x00359b74: daddu $a0, $s2, $zero // 64-bit PS2
  // 0x00359b78: jal 0x002e3880
  // 0x00359b7c: nop
}
