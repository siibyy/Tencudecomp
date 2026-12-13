// Tenchu Wrath of Heaven PS2 - FUN_001184C0 size 64
int FUN_001184C0(){
  // 0x001184c0: addiu $sp, $sp, -64
  // 0x001184c4: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001184c8: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001184cc: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001184d0: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001184d4: lui $s0, 0x0038
  // 0x001184d8: jal 0x00117f28
  // 0x001184dc: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001184e0: lw $a0, -17112($s0)
  // 0x001184e4: jal 0x0010cfb0
  // 0x001184e8: nop
  // 0x001184ec: lw $v1, -17112($s0)
  // 0x001184f0: beq $v1, $v0, -> 0x00118520
  // 0x001184f4: lui $v0, 0x0038
  // 0x001184f8: lw $v1, -17136($v0)
  // 0x001184fc: blez $v1, -> 0x00118558 // if <=0
}
