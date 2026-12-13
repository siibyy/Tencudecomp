// Tenchu Wrath of Heaven PS2 - FUN_0021D300 size 64
int FUN_0021D300(){
  // 0x0021d300: addiu $sp, $sp, -80
  // 0x0021d304: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0021d308: VU/COP2 0x7fb10020
  // 0x0021d30c: VU/COP2 0x7fb00010
  // 0x0021d310: unknown op=0x39 raw=0xe7b40000
  // 0x0021d314: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0021d318: unknown op=0x11 raw=0x46006506
  // 0x0021d31c: lui $v0, 0x003b
  // 0x0021d320: addiu $v0, $v0, -400
  // 0x0021d324: addiu $v1, $sp, 64
  // 0x0021d328: lq $v0, 0($v0) // PS2 128-bit
  // 0x0021d32c: VU/COP2 0x7c620000
  // 0x0021d330: lw $s1, 1344($a0)
  // 0x0021d334: unknown op=0x31 raw=0xc48c0124
  // 0x0021d338: jal 0x001511c0
  // 0x0021d33c: nop
}
