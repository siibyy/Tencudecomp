// Tenchu Wrath of Heaven PS2 - FUN_0030AB30 size 64
int FUN_0030AB30(){
  // 0x0030ab30: addiu $sp, $sp, -80
  // 0x0030ab34: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0030ab38: VU/COP2 0x7fb20020
  // 0x0030ab3c: VU/COP2 0x7fb10010
  // 0x0030ab40: VU/COP2 0x7fb00000
  // 0x0030ab44: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0030ab48: unknown op=0x31 raw=0xc4800028
  // 0x0030ab4c: unknown op=0x11 raw=0x46000024
  // 0x0030ab50: unknown op=0x11 raw=0x44060000
  // 0x0030ab54: unknown op=0x21 raw=0x84820032
  // 0x0030ab58: sll $v1, $v0, 2
  // 0x0030ab5c: addiu $v0, $gp, -31048
  // 0x0030ab60: addu $v0, $v0, $v1
  // 0x0030ab64: lw $v0, 0($v0)
  // 0x0030ab68: unknown op=0x21 raw=0x84880030
  // 0x0030ab6c: addiu $a0, $sp, 72
}
