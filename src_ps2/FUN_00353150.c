// Tenchu Wrath of Heaven PS2 - FUN_00353150 size 64
int FUN_00353150(){
  // 0x00353150: lui $at, 0x0187
  // 0x00353154: lw $a0, 23792($at)
  // 0x00353158: slti $at, $a0, 28
  // 0x0035315c: beq $at, $zero, -> 0x00353278
  // 0x00353160: nop
  // 0x00353164: sll $v1, $a0, 1
  // 0x00353168: addu $v1, $v1, $a0
  // 0x0035316c: sll $a0, $v1, 3
  // 0x00353170: lui $v1, 0x0045
  // 0x00353174: addiu $v1, $v1, 15336
  // 0x00353178: addu $v1, $v1, $a0
  // 0x0035317c: lwc2 $vf1, 0($v1) // VU PS2
  // 0x00353180: lui $at, 0x0187
  // 0x00353184: lwc2 $vf0, 23796($at) // VU PS2
  // 0x00353188: COP1 FPU 0x46010001 // hitung 3D
  // 0x0035318c: lui $at, 0x0187
}
