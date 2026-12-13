// Tenchu Wrath of Heaven PS2 - FUN_00167F30 size 64
int FUN_00167F30(){
  // 0x00167f30: addiu $sp, $sp, -48
  // 0x00167f34: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00167f38: VU/COP2 0x7fb10010
  // 0x00167f3c: VU/COP2 0x7fb00000
  // 0x00167f40: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00167f44: lw $s0, 1212($a0)
  // 0x00167f48: unknown op=0x21 raw=0x848502f2
  // 0x00167f4c: addiu $v1, $zero, 4
  // 0x00167f50: beq $a1, $v1, -> 0x0016818c
  // 0x00167f54: nop
  // 0x00167f58: addiu $v1, $zero, 3
  // 0x00167f5c: beq $a1, $v1, -> 0x001680cc
  // 0x00167f60: nop
  // 0x00167f64: addiu $v1, $zero, 2
  // 0x00167f68: beq $a1, $v1, -> 0x0016801c
  // 0x00167f6c: nop
}
