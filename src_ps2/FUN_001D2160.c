// Tenchu Wrath of Heaven PS2 - FUN_001D2160 size 64
int FUN_001D2160(){
  // 0x001d2160: addiu $sp, $sp, -208
  // 0x001d2164: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001d2168: addiu $a3, $sp, 176
  // 0x001d216c: sll $v0, $a1, 4
  // 0x001d2170: addu $v0, $a0, $v0
  // 0x001d2174: lq $t0, 32($v0) // PS2 128-bit
  // 0x001d2178: VU/COP2 0x7ce80000
  // 0x001d217c: lw $v0, -28608($gp)
  // 0x001d2180: addiu $v0, $v0, 112
  // 0x001d2184: unknown op=0x36 raw=0xd8440000
  // 0x001d2188: unknown op=0x36 raw=0xd8450010
  // 0x001d218c: unknown op=0x36 raw=0xd8460020
  // 0x001d2190: unknown op=0x36 raw=0xd8470030
  // 0x001d2194: lui $a0, 0x0164
  // 0x001d2198: addiu $a0, $a0, -23152
  // 0x001d219c: lui $a1, 0x0164
}
