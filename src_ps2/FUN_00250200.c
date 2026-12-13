// Tenchu Wrath of Heaven PS2 - FUN_00250200 size 64
int FUN_00250200(){
  // 0x00250200: lui $at, 0x0176
  // 0x00250204: unknown op=0x20 raw=0x8023d8f8
  // 0x00250208: addiu $v0, $zero, 69
  // 0x0025020c: beq $v1, $v0, -> 0x00250228
  // 0x00250210: nop
  // 0x00250214: addiu $v0, $zero, 54
  // 0x00250218: beq $v1, $v0, -> 0x00250228
  // 0x0025021c: nop
  // 0x00250220: beq $zero, $zero, -> 0x00250240
  // 0x00250224: nop
  // 0x00250228: addiu $v0, $zero, 4
  // 0x0025022c: unknown op=0x29 raw=0xa7828fe8
  // 0x00250230: lui $v1, 0x0041
  // 0x00250234: addiu $v1, $v1, -11040
  // 0x00250238: beq $zero, $zero, -> 0x0025024c
  // 0x0025023c: nop
}
