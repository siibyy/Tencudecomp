// Tenchu Wrath of Heaven PS2 - FUN_00157BF0 size 64
int FUN_00157BF0(){
  // 0x00157bf0: addiu $sp, $sp, -32
  // 0x00157bf4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00157bf8: VU/COP2 0x7fb00000
  // 0x00157bfc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00157c00: addiu $a0, $zero, 2
  // 0x00157c04: jal 0x00246b50
  // 0x00157c08: nop
  // 0x00157c0c: sll $v1, $s0, 3
  // 0x00157c10: unknown op=0x00 raw=0x00701823
  // 0x00157c14: sll $a0, $v1, 2
  // 0x00157c18: lui $v1, 0x0164
  // 0x00157c1c: addiu $v1, $v1, -23504
  // 0x00157c20: addu $v1, $v1, $a0
  // 0x00157c24: sw $v0, 0($v1)
  // 0x00157c28: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00157c2c: lq $s0, 0($sp) // PS2 128-bit
}
