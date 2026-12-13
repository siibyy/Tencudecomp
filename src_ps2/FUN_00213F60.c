// Tenchu Wrath of Heaven PS2 - FUN_00213F60 size 64
int FUN_00213F60(){
  // 0x00213f60: addiu $sp, $sp, -48
  // 0x00213f64: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00213f68: VU/COP2 0x7fb10010
  // 0x00213f6c: VU/COP2 0x7fb00000
  // 0x00213f70: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00213f74: lw $v0, 1760($a0)
  // 0x00213f78: lw $s0, 168($v0)
  // 0x00213f7c: lw $v1, -28756($gp)
  // 0x00213f80: lui $v0, 0x0800
  // 0x00213f84: unknown op=0x00 raw=0x00621024
  // 0x00213f88: beq $v0, $zero, -> 0x00213fa0
  // 0x00213f8c: nop
  // 0x00213f90: lui $v0, 0x4248
  // 0x00213f94: unknown op=0x11 raw=0x44820000
  // 0x00213f98: beq $zero, $zero, -> 0x00213fa8
  // 0x00213f9c: nop
}
