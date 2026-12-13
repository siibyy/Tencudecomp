// Tenchu Wrath of Heaven PS2 - FUN_00269940 size 64
int FUN_00269940(){
  // 0x00269940: addiu $sp, $sp, -80
  // 0x00269944: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00269948: lui $v1, 0x0164
  // 0x0026994c: addiu $v1, $v1, -23136
  // 0x00269950: lq $t0, 0($v1) // PS2 128-bit
  // 0x00269954: lq $t1, 16($v1) // PS2 128-bit
  // 0x00269958: VU/COP2 0x7c880000
  // 0x0026995c: VU/COP2 0x7c890010
  // 0x00269960: lq $t0, 32($v1) // PS2 128-bit
  // 0x00269964: lq $t1, 48($v1) // PS2 128-bit
  // 0x00269968: VU/COP2 0x7c880020
  // 0x0026996c: VU/COP2 0x7c890030
  // 0x00269970: beq $a1, $zero, -> 0x00269b4c
  // 0x00269974: nop
  // 0x00269978: unknown op=0x25 raw=0x94a3016a
  // 0x0026997c: unknown op=0x00 raw=0x0066082a
}
