// Tenchu Wrath of Heaven PS2 - FUN_00264F00 size 64
int FUN_00264F00(){
  // 0x00264f00: addiu $sp, $sp, -48
  // 0x00264f04: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00264f08: VU/COP2 0x7fb00000
  // 0x00264f0c: daddu $v0, $a0, $zero // 64-bit PS2
  // 0x00264f10: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00264f14: unknown op=0x25 raw=0x94880160
  // 0x00264f18: unknown op=0x25 raw=0x94890162
  // 0x00264f1c: unknown op=0x25 raw=0x948a0164
  // 0x00264f20: addiu $a0, $s0, 2144
  // 0x00264f24: addiu $a1, $s0, 2208
  // 0x00264f28: addiu $a2, $sp, 32
  // 0x00264f2c: addiu $a3, $v0, 144
  // 0x00264f30: addiu $t3, $v0, 384
  // 0x00264f34: jal 0x00244c40
  // 0x00264f38: nop
  // 0x00264f3c: lw $v0, -28288($gp)
}
