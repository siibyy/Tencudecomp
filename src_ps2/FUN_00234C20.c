// Tenchu Wrath of Heaven PS2 - FUN_00234C20 size 64
int FUN_00234C20(){
  // 0x00234c20: addiu $sp, $sp, -32
  // 0x00234c24: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00234c28: VU/COP2 0x7fb00000
  // 0x00234c2c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00234c30: daddu $v1, $a1, $zero // 64-bit PS2
  // 0x00234c34: lw $v0, 1224($a0)
  // 0x00234c38: andi $v0, $v0, 0x8000
  // 0x00234c3c: beq $v0, $zero, -> 0x00234c68
  // 0x00234c40: nop
  // 0x00234c44: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00234c48: jal 0x0023bf20
  // 0x00234c4c: nop
  // 0x00234c50: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00234c54: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00234c58: jal 0x0023c280
  // 0x00234c5c: nop
}
