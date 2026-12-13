// Tenchu Wrath of Heaven PS2 - FUN_00234D00 size 64
int FUN_00234D00(){
  // 0x00234d00: addiu $sp, $sp, -64
  // 0x00234d04: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00234d08: VU/COP2 0x7fb00000
  // 0x00234d0c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00234d10: lw $v1, 808($a0)
  // 0x00234d14: unknown op=0x24 raw=0x90640001
  // 0x00234d18: addiu $v1, $zero, 57
  // 0x00234d1c: beq $a0, $v1, -> 0x00234d50
  // 0x00234d20: nop
  // 0x00234d24: addiu $v1, $zero, 56
  // 0x00234d28: beq $a0, $v1, -> 0x00234d50
  // 0x00234d2c: nop
  // 0x00234d30: addiu $v1, $zero, 55
  // 0x00234d34: beq $a0, $v1, -> 0x00234d50
  // 0x00234d38: nop
  // 0x00234d3c: addiu $v1, $zero, 41
}
