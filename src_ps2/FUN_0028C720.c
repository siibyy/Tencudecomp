// Tenchu Wrath of Heaven PS2 - FUN_0028C720 size 64
int FUN_0028C720(){
  // 0x0028c720: lw $v1, 160($a0)
  // 0x0028c724: ori $v1, $v1, 0x0008
  // 0x0028c728: sw $v1, 160($a0)
  // 0x0028c72c: unknown op=0x28 raw=0xa0800088
  // 0x0028c730: unknown op=0x28 raw=0xa0800089
  // 0x0028c734: jr $ra
  // 0x0028c738: nop
  // 0x0028c73c: nop
  // 0x0028c740: addiu $sp, $sp, -32
  // 0x0028c744: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0028c748: VU/COP2 0x7fb00000
  // 0x0028c74c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0028c750: unknown op=0x21 raw=0x848500a4
  // 0x0028c754: addiu $v1, $zero, 3
  // 0x0028c758: beq $a1, $v1, -> 0x0028c8cc
  // 0x0028c75c: nop
}
