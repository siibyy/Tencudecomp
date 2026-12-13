// Tenchu Wrath of Heaven PS2 - FUN_00162940 size 64
int FUN_00162940(){
  // 0x00162940: addiu $sp, $sp, -32
  // 0x00162944: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00162948: VU/COP2 0x7fb00000
  // 0x0016294c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00162950: unknown op=0x21 raw=0x848802f2
  // 0x00162954: addiu $v1, $zero, 2
  // 0x00162958: beq $t0, $v1, -> 0x001629b8
  // 0x0016295c: nop
  // 0x00162960: addiu $v1, $zero, 1
  // 0x00162964: beq $t0, $v1, -> 0x00162994
  // 0x00162968: nop
  // 0x0016296c: beq $t0, $zero, -> 0x0016297c
  // 0x00162970: nop
  // 0x00162974: beq $zero, $zero, -> 0x001629d4
  // 0x00162978: nop
  // 0x0016297c: lw $v1, 788($s0)
}
