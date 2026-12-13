// Tenchu Wrath of Heaven PS2 - FUN_00177FE0 size 64
int FUN_00177FE0(){
  // 0x00177fe0: addiu $sp, $sp, -112
  // 0x00177fe4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00177fe8: VU/COP2 0x7fb20030
  // 0x00177fec: VU/COP2 0x7fb10020
  // 0x00177ff0: VU/COP2 0x7fb00010
  // 0x00177ff4: swc1 $f21, 4($sp) // FPU float
  // 0x00177ff8: swc1 $f20, 0($sp) // FPU float
  // 0x00177ffc: lui $v1, 0x0039
  // 0x00178000: addiu $v1, $v1, 11296
  // 0x00178004: addiu $a0, $sp, 80
  // 0x00178008: lq $v1, 0($v1) // PS2 128-bit
  // 0x0017800c: VU/COP2 0x7c830000
  // 0x00178010: lui $v1, 0xc3c8
  // 0x00178014: lui $at, 0x0059
  // 0x00178018: sw $v1, -6208($at)
  // 0x0017801c: lui $at, 0x0059
}
