// Tenchu Wrath of Heaven PS2 - FUN_00336E30 size 64
int FUN_00336E30(){
  // 0x00336e30: addiu $sp, $sp, -32
  // 0x00336e34: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00336e38: VU/COP2 0x7fb00000
  // 0x00336e3c: addiu $v1, $zero, 2
  // 0x00336e40: bne $a0, $v1, -> 0x00336e4c
  // 0x00336e44: nop
  // 0x00336e48: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x00336e4c: sll $a0, $a0, 2
  // 0x00336e50: addiu $v1, $gp, -30632
  // 0x00336e54: addu $s0, $v1, $a0
  // 0x00336e58: lw $a0, 0($s0)
  // 0x00336e5c: beq $a0, $zero, -> 0x00336e84
  // 0x00336e60: nop
  // 0x00336e64: unknown op=0x21 raw=0x84830030
  // 0x00336e68: bne $v1, $zero, -> 0x00336e84
  // 0x00336e6c: nop
}
