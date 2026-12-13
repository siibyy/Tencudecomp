// Tenchu Wrath of Heaven PS2 - FUN_00151B30 size 64
int FUN_00151B30(){
  // 0x00151b30: ldc1 $f8, 0($a3) // FPU double
  // 0x00151b34: COP2 VU 0x4a0001b8 // Vector Unit PS2
  // 0x00151b38: lq $a0, 0($a0) // PS2 128-bit
  // 0x00151b3c: lq $a1, 0($a1) // PS2 128-bit
  // 0x00151b40: lui $at, 0x0100
  // 0x00151b44: ori $t3, $at, 0x0101
  // 0x00151b48: addi $v0, $zero, 1
  // 0x00151b4c: COP2 VU 0x48400001 // Vector Unit PS2
  // 0x00151b50: lwu $t4, 0($a2) // PS2 LWU
  // 0x00151b54: COP2 VU 0x4a2c697c // Vector Unit PS2
  // 0x00151b58: COP2 VU 0x482a6000 // Vector Unit PS2
  // 0x00151b5c: MMI PS2 0x708a4088
  // 0x00151b60: MMI PS2 0x71454888
  // 0x00151b64: MMI PS2 0x710944a9
  // 0x00151b68: MMI PS2 0x710845c8
  // 0x00151b6c: MMI PS2 0x710846c8
}
