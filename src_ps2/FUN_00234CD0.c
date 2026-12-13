// Tenchu Wrath of Heaven PS2 - FUN_00234CD0 size 64
int FUN_00234CD0(){
  // 0x00234cd0: lw $v1, 800($a0)
  // 0x00234cd4: addiu $v0, $zero, 90
  // 0x00234cd8: bne $v1, $v0, -> 0x00234cec
  // 0x00234cdc: nop
  // 0x00234ce0: unknown op=0x25 raw=0x9482054c
  // 0x00234ce4: beq $zero, $zero, -> 0x00234cf0
  // 0x00234ce8: nop
  // 0x00234cec: addiu $v0, $zero, -1
  // 0x00234cf0: andi $v0, $v0, 0xffff
  // 0x00234cf4: jr $ra
  // 0x00234cf8: nop
  // 0x00234cfc: nop
  // 0x00234d00: addiu $sp, $sp, -64
  // 0x00234d04: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00234d08: VU/COP2 0x7fb00000
  // 0x00234d0c: daddu $s0, $a0, $zero // 64-bit PS2
}
