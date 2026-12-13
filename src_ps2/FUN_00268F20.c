// Tenchu Wrath of Heaven PS2 - FUN_00268F20 size 64
int FUN_00268F20(){
  // 0x00268f20: addiu $sp, $sp, -1024
  // 0x00268f24: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00268f28: VU/COP2 0x7fb30040
  // 0x00268f2c: VU/COP2 0x7fb20030
  // 0x00268f30: VU/COP2 0x7fb10020
  // 0x00268f34: VU/COP2 0x7fb00010
  // 0x00268f38: unknown op=0x39 raw=0xe7b40000
  // 0x00268f3c: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00268f40: addiu $s1, $zero, 1
  // 0x00268f44: lw $s2, 40($a0)
  // 0x00268f48: unknown op=0x25 raw=0x9482016a
  // 0x00268f4c: unknown op=0x0a raw=0x28410002
  // 0x00268f50: bne $at, $zero, -> 0x00268f5c
  // 0x00268f54: nop
  // 0x00268f58: addiu $s1, $zero, 33
  // 0x00268f5c: daddu $s0, $zero, $zero // 64-bit PS2
}
