// Tenchu Wrath of Heaven PS2 - FUN_0019BE00 size 64
int FUN_0019BE00(){
  // 0x0019be00: addiu $sp, $sp, -80
  // 0x0019be04: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0019be08: VU/COP2 0x7fb30030
  // 0x0019be0c: VU/COP2 0x7fb20020
  // 0x0019be10: VU/COP2 0x7fb10010
  // 0x0019be14: VU/COP2 0x7fb00000
  // 0x0019be18: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0019be1c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0019be20: addiu $s0, $zero, 1
  // 0x0019be24: lw $a0, -28464($gp)
  // 0x0019be28: jal 0x002b5e30
  // 0x0019be2c: nop
  // 0x0019be30: sw $v0, -28464($gp)
  // 0x0019be34: lw $a0, -28464($gp)
  // 0x0019be38: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x0019be3c: daddu $a2, $zero, $zero // 64-bit PS2
}
