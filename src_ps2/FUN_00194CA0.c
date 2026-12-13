// Tenchu Wrath of Heaven PS2 - FUN_00194CA0 size 64
int FUN_00194CA0(){
  // 0x00194ca0: addiu $sp, $sp, -368
  // 0x00194ca4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00194ca8: VU/COP2 0x7fb20020
  // 0x00194cac: VU/COP2 0x7fb10010
  // 0x00194cb0: VU/COP2 0x7fb00000
  // 0x00194cb4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00194cb8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00194cbc: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00194cc0: beq $zero, $zero, -> 0x00194cec
  // 0x00194cc4: nop
  // 0x00194cc8: sll $a0, $s0, 4
  // 0x00194ccc: addu $v1, $a0, $sp
  // 0x00194cd0: addiu $a1, $v1, 240
  // 0x00194cd4: sll $v1, $s1, 6
  // 0x00194cd8: addu $v1, $s2, $v1
  // 0x00194cdc: addu $v1, $v1, $a0
}
