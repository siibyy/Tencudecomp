// Tenchu Wrath of Heaven PS2 - FUN_001A9BF0 size 64
int FUN_001A9BF0(){
  // 0x001a9bf0: addiu $sp, $sp, -80
  // 0x001a9bf4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001a9bf8: VU/COP2 0x7fb30030
  // 0x001a9bfc: VU/COP2 0x7fb20020
  // 0x001a9c00: VU/COP2 0x7fb10010
  // 0x001a9c04: VU/COP2 0x7fb00000
  // 0x001a9c08: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001a9c0c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001a9c10: addiu $s0, $zero, 1
  // 0x001a9c14: lw $a0, -28464($gp)
  // 0x001a9c18: jal 0x002b5e30
  // 0x001a9c1c: nop
  // 0x001a9c20: sw $v0, -28464($gp)
  // 0x001a9c24: lw $a0, -28464($gp)
  // 0x001a9c28: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x001a9c2c: daddu $a2, $zero, $zero // 64-bit PS2
}
