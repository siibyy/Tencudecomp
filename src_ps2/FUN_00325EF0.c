// Tenchu Wrath of Heaven PS2 - FUN_00325EF0 size 64
int FUN_00325EF0(){
  // 0x00325ef0: addiu $sp, $sp, -352
  // 0x00325ef4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00325ef8: VU/COP2 0x7fb10010
  // 0x00325efc: VU/COP2 0x7fb00000
  // 0x00325f00: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00325f04: addiu $a2, $sp, 224
  // 0x00325f08: sll $v1, $a1, 6
  // 0x00325f0c: addu $v1, $a0, $v1
  // 0x00325f10: lq $t0, 32($v1) // PS2 128-bit
  // 0x00325f14: VU/COP2 0x7cc80000
  // 0x00325f18: addiu $a0, $sp, 240
  // 0x00325f1c: lq $t0, 48($v1) // PS2 128-bit
  // 0x00325f20: VU/COP2 0x7c880000
  // 0x00325f24: addiu $a0, $sp, 256
  // 0x00325f28: lq $t0, 64($v1) // PS2 128-bit
  // 0x00325f2c: VU/COP2 0x7c880000
}
