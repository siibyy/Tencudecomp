// Tenchu Wrath of Heaven PS2 - FUN_0025DDF0 size 64
int FUN_0025DDF0(){
  // 0x0025ddf0: addiu $sp, $sp, -48
  // 0x0025ddf4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0025ddf8: VU/COP2 0x7fb10010
  // 0x0025ddfc: VU/COP2 0x7fb00000
  // 0x0025de00: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0025de04: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0025de08: beq $zero, $zero, -> 0x0025decc
  // 0x0025de0c: nop
  // 0x0025de10: sll $a0, $s0, 2
  // 0x0025de14: lui $v1, 0x0059
  // 0x0025de18: addiu $v1, $v1, -5536
  // 0x0025de1c: addu $v1, $v1, $a0
  // 0x0025de20: lw $v1, 0($v1)
  // 0x0025de24: beq $v1, $zero, -> 0x0025dec8
  // 0x0025de28: nop
  // 0x0025de2c: unknown op=0x25 raw=0x946404c4
}
