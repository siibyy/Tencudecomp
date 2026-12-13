// Tenchu Wrath of Heaven PS2 - FUN_0019AB00 size 64
int FUN_0019AB00(){
  // 0x0019ab00: addiu $sp, $sp, -336
  // 0x0019ab04: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0019ab08: VU/COP2 0x7fb00000
  // 0x0019ab0c: lw $v1, -28608($gp)
  // 0x0019ab10: addiu $v1, $v1, 112
  // 0x0019ab14: unknown op=0x36 raw=0xd8640000
  // 0x0019ab18: unknown op=0x36 raw=0xd8650010
  // 0x0019ab1c: unknown op=0x36 raw=0xd8660020
  // 0x0019ab20: unknown op=0x36 raw=0xd8670030
  // 0x0019ab24: addiu $v1, $zero, 64
  // 0x0019ab28: sw $v1, 176($sp)
  // 0x0019ab2c: unknown op=0x24 raw=0x90a3003c
  // 0x0019ab30: sll $a1, $v1, 25
  // 0x0019ab34: lw $v1, 52($a0)
  // 0x0019ab38: or $v1, $v1, $a1
  // 0x0019ab3c: sw $v1, 120($sp)
}
