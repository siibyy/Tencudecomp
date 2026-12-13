// Tenchu Wrath of Heaven PS2 - FUN_00255210 size 64
int FUN_00255210(){
  // 0x00255210: lui $at, 0x0176
  // 0x00255214: lw $a0, -9968($at)
  // 0x00255218: lui $v1, 0x0900
  // 0x0025521c: and $v1, $a0, $v1
  // 0x00255220: beq $v1, $zero, -> 0x0025523c
  // 0x00255224: nop
  // 0x00255228: addiu $v1, $zero, 4
  // 0x0025522c: lui $at, 0x016f
  // 0x00255230: sh $v1, 16576($at)
  // 0x00255234: beq $zero, $zero, -> 0x00255244
  // 0x00255238: nop
  // 0x0025523c: lui $at, 0x016f
  // 0x00255240: sh $zero, 16576($at)
  // 0x00255244: andi $v1, $a0, 0x0040
  // 0x00255248: beq $v1, $zero, -> 0x00255264
  // 0x0025524c: nop
}
