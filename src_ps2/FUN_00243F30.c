// Tenchu Wrath of Heaven PS2 - FUN_00243F30 size 64
int FUN_00243F30(){
  // 0x00243f30: addiu $sp, $sp, -80
  // 0x00243f34: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00243f38: VU/COP2 0x7fb30030
  // 0x00243f3c: VU/COP2 0x7fb20020
  // 0x00243f40: VU/COP2 0x7fb10010
  // 0x00243f44: VU/COP2 0x7fb00000
  // 0x00243f48: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00243f4c: sll $v1, $a0, 3
  // 0x00243f50: unknown op=0x00 raw=0x00711823
  // 0x00243f54: sll $a0, $v1, 2
  // 0x00243f58: lui $v1, 0x0041
  // 0x00243f5c: addiu $v1, $v1, -14048
  // 0x00243f60: addu $s0, $v1, $a0
  // 0x00243f64: unknown op=0x31 raw=0xc6000000
  // 0x00243f68: lui $at, 0x0067
  // 0x00243f6c: unknown op=0x39 raw=0xe42003d0
}
