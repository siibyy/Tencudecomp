// Tenchu Wrath of Heaven PS2 - FUN_00267A00 size 64
int FUN_00267A00(){
  // 0x00267a00: addiu $sp, $sp, -32
  // 0x00267a04: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00267a08: VU/COP2 0x7fb00000
  // 0x00267a0c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00267a10: addiu $a3, $zero, -1
  // 0x00267a14: bne $a2, $a3, -> 0x00267a3c
  // 0x00267a18: nop
  // 0x00267a1c: lw $v1, 80($s0)
  // 0x00267a20: lui $v0, 0x8000
  // 0x00267a24: or $v0, $v1, $v0
  // 0x00267a28: sw $v0, 80($s0)
  // 0x00267a2c: jal 0x00267e50
  // 0x00267a30: nop
  // 0x00267a34: beq $zero, $zero, -> 0x00267ae4
  // 0x00267a38: nop
  // 0x00267a3c: lw $v1, 80($s0)
}
