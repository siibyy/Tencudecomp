// Tenchu Wrath of Heaven PS2 - FUN_002C2250 size 64
int FUN_002C2250(){
  // 0x002c2250: addiu $sp, $sp, -608
  // 0x002c2254: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002c2258: VU/COP2 0x7fb30030
  // 0x002c225c: VU/COP2 0x7fb20020
  // 0x002c2260: VU/COP2 0x7fb10010
  // 0x002c2264: VU/COP2 0x7fb00000
  // 0x002c2268: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x002c226c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002c2270: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x002c2274: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x002c2278: lw $v0, -28608($gp)
  // 0x002c227c: addiu $v0, $v0, 112
  // 0x002c2280: unknown op=0x36 raw=0xd8440000
  // 0x002c2284: unknown op=0x36 raw=0xd8450010
  // 0x002c2288: unknown op=0x36 raw=0xd8460020
  // 0x002c228c: unknown op=0x36 raw=0xd8470030
}
