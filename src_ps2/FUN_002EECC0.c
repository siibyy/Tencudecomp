// Tenchu Wrath of Heaven PS2 - FUN_002EECC0 size 64
int FUN_002EECC0(){
  // 0x002eecc0: addiu $sp, $sp, -80
  // 0x002eecc4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002eecc8: VU/COP2 0x7fb20020
  // 0x002eeccc: VU/COP2 0x7fb10010
  // 0x002eecd0: VU/COP2 0x7fb00000
  // 0x002eecd4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002eecd8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002eecdc: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002eece0: beq $zero, $zero, -> 0x002eeed4
  // 0x002eece4: nop
  // 0x002eece8: sll $v0, $s0, 1
  // 0x002eecec: addu $v0, $v0, $s1
  // 0x002eecf0: unknown op=0x21 raw=0x84430180
  // 0x002eecf4: addiu $v0, $zero, 1
  // 0x002eecf8: beq $v1, $v0, -> 0x002eee08
  // 0x002eecfc: nop
}
