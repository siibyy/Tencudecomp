// Tenchu Wrath of Heaven PS2 - FUN_00151AE0 size 64
int FUN_00151AE0(){
  // 0x00151ae0: ldc1 $f8, 0($a3) // FPU double
  // 0x00151ae4: COP2 VU 0x4a000538 // Vector Unit PS2
  // 0x00151ae8: lq $a0, 0($a0) // PS2 128-bit
  // 0x00151aec: lq $a1, 0($a1) // PS2 128-bit
  // 0x00151af0: lui $at, 0x0100
  // 0x00151af4: ori $t3, $at, 0x0101
  // 0x00151af8: addi $v0, $zero, 1
  // 0x00151afc: COP2 VU 0x48400001 // Vector Unit PS2
  // 0x00151b00: lwu $t4, 0($a2) // PS2 LWU
  // 0x00151b04: COP2 VU 0x4a2c697c // Vector Unit PS2
  // 0x00151b08: COP2 VU 0x482a6000 // Vector Unit PS2
  // 0x00151b0c: MMI PS2 0x708a4088
  // 0x00151b10: MMI PS2 0x71454888
  // 0x00151b14: MMI PS2 0x710944a9
  // 0x00151b18: MMI PS2 0x710845c8
  // 0x00151b1c: MMI PS2 0x710846c8
}
