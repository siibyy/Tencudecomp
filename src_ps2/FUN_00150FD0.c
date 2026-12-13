// Tenchu Wrath of Heaven PS2 - FUN_00150FD0 size 64
int FUN_00150FD0(){
  // 0x00150fd0: addiu $sp, $sp, -32
  // 0x00150fd4: lui $v1, 0x3f80
  // 0x00150fd8: unknown op=0x11 raw=0x44830000
  // 0x00150fdc: nop
  // 0x00150fe0: unknown op=0x11 raw=0x460c0041
  // 0x00150fe4: unknown op=0x11 raw=0x46006034
  // 0x00150fe8: nop
  // 0x00150fec: unknown op=0x11 raw=0x45010005
  // 0x00150ff0: nop
  // 0x00150ff4: lq $v1, 0($a2) // PS2 128-bit
  // 0x00150ff8: VU/COP2 0x7c830000
  // 0x00150ffc: beq $zero, $zero, -> 0x00151074
  // 0x00151000: nop
  // 0x00151004: unknown op=0x11 raw=0x44800000
  // 0x00151008: nop
  // 0x0015100c: unknown op=0x11 raw=0x46006036
}
