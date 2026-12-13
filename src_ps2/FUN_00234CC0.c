// Tenchu Wrath of Heaven PS2 - FUN_00234CC0 size 64
int FUN_00234CC0(){
  // 0x00234cc0: xor $v0, $a0, $zero
  // 0x00234cc4: sltiu $v0, $v0, 1
  // 0x00234cc8: jr $ra
  // 0x00234ccc: nop
  // 0x00234cd0: lw $v1, 800($a0)
  // 0x00234cd4: addiu $v0, $zero, 90
  // 0x00234cd8: bne $v1, $v0, -> 0x00234cec
  // 0x00234cdc: nop
  // 0x00234ce0: lhu $v0, 1356($a0)
  // 0x00234ce4: beq $zero, $zero, -> 0x00234cf0
  // 0x00234ce8: nop
  // 0x00234cec: addiu $v0, $zero, -1
  // 0x00234cf0: andi $v0, $v0, 0xffff
  // 0x00234cf4: jr $ra
  // 0x00234cf8: nop
  // 0x00234cfc: nop
}
