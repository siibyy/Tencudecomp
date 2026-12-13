// Tenchu Wrath of Heaven PS2 - FUN_002F2230 size 64
int FUN_002F2230(){
  // 0x002f2230: lui $a3, 0x0044
  // 0x002f2234: addiu $a3, $a3, 8864
  // 0x002f2238: lui $a2, 0x0187
  // 0x002f223c: addiu $a2, $a2, 12592
  // 0x002f2240: addiu $a1, $zero, 28
  // 0x002f2244: lq $a0, 0($a3) // PS2 128-bit
  // 0x002f2248: lq $v1, 16($a3) // PS2 128-bit
  // 0x002f224c: addiu $a3, $a3, 32
  // 0x002f2250: addiu $a1, $a1, -1
  // 0x002f2254: VU/COP2 0x7cc40000
  // 0x002f2258: VU/COP2 0x7cc30010
  // 0x002f225c: addiu $a2, $a2, 32
  // 0x002f2260: bgtz $a1, -> 0x002f2244 // if >0
  // 0x002f2264: nop
  // 0x002f2268: lui $a3, 0x0187
  // 0x002f226c: addiu $a3, $a3, 12644
}
