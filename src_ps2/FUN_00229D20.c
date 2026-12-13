// Tenchu Wrath of Heaven PS2 - FUN_00229D20 size 64
int FUN_00229D20(){
  // 0x00229d20: addiu $sp, $sp, -32
  // 0x00229d24: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00229d28: VU/COP2 0x7fb00000
  // 0x00229d2c: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00229d30: lw $a1, -28900($gp)
  // 0x00229d34: jal 0x00229c60
  // 0x00229d38: nop
  // 0x00229d3c: unknown op=0x29 raw=0xa6020000
  // 0x00229d40: unknown op=0x21 raw=0x86020000
  // 0x00229d44: beq $v0, $zero, -> 0x00229d58
  // 0x00229d48: nop
  // 0x00229d4c: lw $v0, -28900($gp)
  // 0x00229d50: beq $zero, $zero, -> 0x00229d5c
  // 0x00229d54: nop
  // 0x00229d58: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00229d5c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
}
