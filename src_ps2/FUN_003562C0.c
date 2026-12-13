// Tenchu Wrath of Heaven PS2 - FUN_003562C0 size 64
int FUN_003562C0(){
  // 0x003562c0: lui $at, 0x0176
  // 0x003562c4: lw $a0, -9968($at)
  // 0x003562c8: lui $v1, 0x0002
  // 0x003562cc: and $v1, $a0, $v1
  // 0x003562d0: beq $v1, $zero, -> 0x00356310
  // 0x003562d4: nop
  // 0x003562d8: addiu $v1, $zero, 25
  // 0x003562dc: lui $at, 0x016f
  // 0x003562e0: sh $v1, 16576($at)
  // 0x003562e4: addiu $v1, $zero, 1
  // 0x003562e8: lui $at, 0x0187
  // 0x003562ec: sh $v1, -29600($at)
  // 0x003562f0: lui $a0, 0x0187
  // 0x003562f4: addiu $a0, $a0, -29584
  // 0x003562f8: lui $v1, 0x0045
  // 0x003562fc: addiu $v1, $v1, 21616
}
