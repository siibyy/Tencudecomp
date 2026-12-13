// Tenchu Wrath of Heaven PS2 - FUN_00253940 size 64
int FUN_00253940(){
  // 0x00253940: addiu $sp, $sp, -32
  // 0x00253944: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00253948: VU/COP2 0x7fb00000
  // 0x0025394c: addiu $s0, $zero, -1
  // 0x00253950: lui $at, 0x0050
  // 0x00253954: unknown op=0x25 raw=0x94230e66
  // 0x00253958: addiu $v0, $zero, -16
  // 0x0025395c: unknown op=0x00 raw=0x00621824
  // 0x00253960: addiu $v0, $zero, 8192
  // 0x00253964: beq $v1, $v0, -> 0x00253a4c
  // 0x00253968: nop
  // 0x0025396c: addiu $v0, $zero, 4096
  // 0x00253970: beq $v1, $v0, -> 0x00253a40
  // 0x00253974: nop
  // 0x00253978: addiu $v0, $zero, 2048
  // 0x0025397c: beq $v1, $v0, -> 0x00253a34
}
