// Tenchu Wrath of Heaven PS2 - FUN_001D1FC0 size 64
int FUN_001D1FC0(){
  // 0x001d1fc0: addiu $sp, $sp, -176
  // 0x001d1fc4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001d1fc8: VU/COP2 0x7fb20020
  // 0x001d1fcc: VU/COP2 0x7fb10010
  // 0x001d1fd0: VU/COP2 0x7fb00000
  // 0x001d1fd4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001d1fd8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001d1fdc: lw $v1, -28608($gp)
  // 0x001d1fe0: addiu $v1, $v1, 112
  // 0x001d1fe4: unknown op=0x36 raw=0xd8640000
  // 0x001d1fe8: unknown op=0x36 raw=0xd8650010
  // 0x001d1fec: unknown op=0x36 raw=0xd8660020
  // 0x001d1ff0: unknown op=0x36 raw=0xd8670030
  // 0x001d1ff4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001d1ff8: beq $zero, $zero, -> 0x001d2048
  // 0x001d1ffc: nop
}
