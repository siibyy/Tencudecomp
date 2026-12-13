// Tenchu Wrath of Heaven PS2 - FUN_00146F50 size 64
int FUN_00146F50(){
  // 0x00146f50: addiu $sp, $sp, -32
  // 0x00146f54: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00146f58: VU/COP2 0x7fb00000
  // 0x00146f5c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00146f60: addiu $v0, $zero, 2
  // 0x00146f64: sw $v0, 1192($a0)
  // 0x00146f68: addiu $v0, $zero, 35
  // 0x00146f6c: unknown op=0x29 raw=0xa48204f8
  // 0x00146f70: sw $zero, 1276($a0)
  // 0x00146f74: lw $v0, 1264($a0)
  // 0x00146f78: addiu $a0, $v0, 32
  // 0x00146f7c: addiu $a1, $s0, 32
  // 0x00146f80: jal 0x00152070
  // 0x00146f84: nop
  // 0x00146f88: unknown op=0x39 raw=0xe6000124
  // 0x00146f8c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
}
