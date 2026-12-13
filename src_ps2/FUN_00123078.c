// Tenchu Wrath of Heaven PS2 - FUN_00123078 size 64
int FUN_00123078(){
  // 0x00123078: addiu $sp, $sp, -48
  // 0x0012307c: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00123080: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00123084: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00123088: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0012308c: unknown op=0x0b raw=0x2e220020
  // 0x00123090: beq $v0, $zero, -> 0x001230b4
  // 0x00123094: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00123098: lw $a0, 468($s0)
  // 0x0012309c: bne $a0, $zero, -> 0x001230c0
  // 0x001230a0: sll $a1, $s1, 2
  // 0x001230a4: jal 0x00122e88
  // 0x001230a8: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x001230ac: unknown op=0x14 raw=0x50400003
  // 0x001230b0: lw $a0, 468($s0)
  // 0x001230b4: beq $zero, $zero, -> 0x0012311c
}
