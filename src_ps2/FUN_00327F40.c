// Tenchu Wrath of Heaven PS2 - FUN_00327F40 size 64
int FUN_00327F40(){
  // 0x00327f40: addiu $sp, $sp, -80
  // 0x00327f44: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00327f48: VU/COP2 0x7fb30030
  // 0x00327f4c: VU/COP2 0x7fb20020
  // 0x00327f50: VU/COP2 0x7fb10010
  // 0x00327f54: VU/COP2 0x7fb00000
  // 0x00327f58: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00327f5c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00327f60: addiu $s0, $zero, 1
  // 0x00327f64: lw $a0, -28464($gp)
  // 0x00327f68: jal 0x002b5e30
  // 0x00327f6c: nop
  // 0x00327f70: sw $v0, -28464($gp)
  // 0x00327f74: lw $a0, -28464($gp)
  // 0x00327f78: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x00327f7c: daddu $a2, $zero, $zero // 64-bit PS2
}
