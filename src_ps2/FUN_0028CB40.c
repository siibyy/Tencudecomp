// Tenchu Wrath of Heaven PS2 - FUN_0028CB40 size 64
int FUN_0028CB40(){
  // 0x0028cb40: addiu $sp, $sp, -32
  // 0x0028cb44: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0028cb48: VU/COP2 0x7fb00000
  // 0x0028cb4c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0028cb50: lw $v1, 160($a0)
  // 0x0028cb54: andi $v1, $v1, 0x0040
  // 0x0028cb58: beq $v1, $zero, -> 0x0028cb78
  // 0x0028cb5c: nop
  // 0x0028cb60: jal 0x00229710
  // 0x0028cb64: nop
  // 0x0028cb68: lw $a0, 160($s0)
  // 0x0028cb6c: addiu $v1, $zero, -65
  // 0x0028cb70: unknown op=0x00 raw=0x00831824
  // 0x0028cb74: sw $v1, 160($s0)
  // 0x0028cb78: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x0028cb7c: lq $s0, 0($sp) // PS2 128-bit
}
