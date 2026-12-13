// Tenchu Wrath of Heaven PS2 - FUN_00173F40 size 64
int FUN_00173F40(){
  // 0x00173f40: addiu $v1, $zero, 5118
  // 0x00173f44: unknown op=0x25 raw=0x97828dd0
  // 0x00173f48: unknown op=0x00 raw=0x00621023
  // 0x00173f4c: unknown op=0x0a raw=0x28410005
  // 0x00173f50: bne $at, $zero, -> 0x00173fdc
  // 0x00173f54: nop
  // 0x00173f58: sw $a0, -29224($gp)
  // 0x00173f5c: lui $v0, 0x1000
  // 0x00173f60: unknown op=0x00 raw=0x0002183c
  // 0x00173f64: addiu $v0, $zero, 1
  // 0x00173f68: or $a1, $v0, $v1
  // 0x00173f6c: lw $v1, -29216($gp)
  // 0x00173f70: sd $a1, 0($v1) // PS2 64-bit Store Doubleword
  // 0x00173f74: lw $v1, -29216($gp)
  // 0x00173f78: addiu $v1, $v1, 8
  // 0x00173f7c: sw $v1, -29216($gp)
}
