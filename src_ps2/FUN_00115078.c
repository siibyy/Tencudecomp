// Tenchu Wrath of Heaven PS2 - FUN_00115078 size 64
int FUN_00115078(){
  // 0x00115078: addiu $sp, $sp, -64
  // 0x0011507c: sd $s1, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00115080: sd $s0, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00115084: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00115088: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0011508c: jal 0x0010d230
  // 0x00115090: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00115094: lui $a0, 0x8000
  // 0x00115098: jal 0x0010d370
  // 0x0011509c: nop
  // 0x001150a0: lui $t2, 0x0050
  // 0x001150a4: daddu $t3, $v0, $zero // 64-bit PS2
  // 0x001150a8: addiu $v1, $t2, -12864
  // 0x001150ac: sw $s0, 20($v1)
  // 0x001150b0: unknown op=0x20 raw=0x82220000
  // 0x001150b4: beq $v0, $zero, -> 0x001150e8
}
