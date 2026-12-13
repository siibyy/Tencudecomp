// Tenchu Wrath of Heaven PS2 - FUN_00157BD0 size 64
int FUN_00157BD0(){
  // 0x00157bd0: lw $v1, -29280($gp)
  // 0x00157bd4: beq $v1, $zero, -> 0x00157be0
  // 0x00157bd8: nop
  // 0x00157bdc: unknown op=0x29 raw=0xa4600048
  // 0x00157be0: jr $ra
  // 0x00157be4: nop
  // 0x00157be8: nop
  // 0x00157bec: nop
  // 0x00157bf0: addiu $sp, $sp, -32
  // 0x00157bf4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00157bf8: VU/COP2 0x7fb00000
  // 0x00157bfc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00157c00: addiu $a0, $zero, 2
  // 0x00157c04: jal 0x00246b50
  // 0x00157c08: nop
  // 0x00157c0c: sll $v1, $s0, 3
}
