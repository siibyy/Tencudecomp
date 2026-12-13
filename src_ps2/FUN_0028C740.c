// Tenchu Wrath of Heaven PS2 - FUN_0028C740 size 64
int FUN_0028C740(){
  // 0x0028c740: addiu $sp, $sp, -32
  // 0x0028c744: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0028c748: VU/COP2 0x7fb00000
  // 0x0028c74c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0028c750: unknown op=0x21 raw=0x848500a4
  // 0x0028c754: addiu $v1, $zero, 3
  // 0x0028c758: beq $a1, $v1, -> 0x0028c8cc
  // 0x0028c75c: nop
  // 0x0028c760: addiu $v1, $zero, 2
  // 0x0028c764: beq $a1, $v1, -> 0x0028c8c4
  // 0x0028c768: nop
  // 0x0028c76c: addiu $v1, $zero, 1
  // 0x0028c770: beq $a1, $v1, -> 0x0028c8a8
  // 0x0028c774: nop
  // 0x0028c778: beq $a1, $zero, -> 0x0028c788
  // 0x0028c77c: nop
}
