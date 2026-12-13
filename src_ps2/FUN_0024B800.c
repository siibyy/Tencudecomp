// Tenchu Wrath of Heaven PS2 - FUN_0024B800 size 64
int FUN_0024B800(){
  // 0x0024b800: addiu $sp, $sp, -32
  // 0x0024b804: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0024b808: VU/COP2 0x7fb00000
  // 0x0024b80c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0024b810: beq $zero, $zero, -> 0x0024b830
  // 0x0024b814: nop
  // 0x0024b818: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0024b81c: jal 0x00244300
  // 0x0024b820: nop
  // 0x0024b824: lw $v1, 0($s0)
  // 0x0024b828: addiu $v1, $v1, 1
  // 0x0024b82c: sw $v1, 0($s0)
  // 0x0024b830: lw $a0, 0($s0)
  // 0x0024b834: unknown op=0x0a raw=0x2883001a
  // 0x0024b838: bne $v1, $zero, -> 0x0024b818
  // 0x0024b83c: nop
}
