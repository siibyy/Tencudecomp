// Tenchu Wrath of Heaven PS2 - FUN_0013EEB0 size 64
int FUN_0013EEB0(){
  // 0x0013eeb0: addiu $sp, $sp, -32
  // 0x0013eeb4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0013eeb8: VU/COP2 0x7fb00000
  // 0x0013eebc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0013eec0: addiu $v0, $zero, 41
  // 0x0013eec4: unknown op=0x29 raw=0xa48204f8
  // 0x0013eec8: sw $zero, 1276($a0)
  // 0x0013eecc: lw $v0, 1264($a0)
  // 0x0013eed0: addiu $a0, $v0, 32
  // 0x0013eed4: addiu $a1, $s0, 32
  // 0x0013eed8: jal 0x00152070
  // 0x0013eedc: nop
  // 0x0013eee0: unknown op=0x39 raw=0xe6000124
  // 0x0013eee4: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x0013eee8: lq $s0, 0($sp) // PS2 128-bit
  // 0x0013eeec: addiu $sp, $sp, 32
}
