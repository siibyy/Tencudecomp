// Tenchu Wrath of Heaven PS2 - FUN_001CBFF0 size 64
int FUN_001CBFF0(){
  // 0x001cbff0: addiu $sp, $sp, -224
  // 0x001cbff4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001cbff8: VU/COP2 0x7fb10010
  // 0x001cbffc: VU/COP2 0x7fb00000
  // 0x001cc000: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001cc004: lw $v1, -28608($gp)
  // 0x001cc008: addiu $v1, $v1, 112
  // 0x001cc00c: unknown op=0x36 raw=0xd8640000
  // 0x001cc010: unknown op=0x36 raw=0xd8650010
  // 0x001cc014: unknown op=0x36 raw=0xd8660020
  // 0x001cc018: unknown op=0x36 raw=0xd8670030
  // 0x001cc01c: addiu $v1, $zero, 320
  // 0x001cc020: sw $v1, 192($sp)
  // 0x001cc024: addiu $v1, $zero, 3080
  // 0x001cc028: unknown op=0x29 raw=0xa7a300b6
  // 0x001cc02c: unknown op=0x29 raw=0xa7a300b2
}
