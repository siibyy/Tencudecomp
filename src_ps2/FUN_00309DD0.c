// Tenchu Wrath of Heaven PS2 - FUN_00309DD0 size 64
int FUN_00309DD0(){
  // 0x00309dd0: addiu $sp, $sp, -176
  // 0x00309dd4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00309dd8: unknown op=0x21 raw=0x84830030
  // 0x00309ddc: addiu $v0, $zero, 2
  // 0x00309de0: beq $v1, $v0, -> 0x0030a0a8
  // 0x00309de4: nop
  // 0x00309de8: addiu $v0, $zero, 1
  // 0x00309dec: beq $v1, $v0, -> 0x00309f60
  // 0x00309df0: nop
  // 0x00309df4: beq $v1, $zero, -> 0x00309e04
  // 0x00309df8: nop
  // 0x00309dfc: beq $zero, $zero, -> 0x0030a1ec
  // 0x00309e00: nop
  // 0x00309e04: unknown op=0x21 raw=0x84830022
  // 0x00309e08: sll $v0, $v1, 2
  // 0x00309e0c: addu $v0, $v0, $v1
}
