// Tenchu Wrath of Heaven PS2 - FUN_00173FF0 size 64
int FUN_00173FF0(){
  // 0x00173ff0: andi $a0, $a0, 0x0001
  // 0x00173ff4: lhu $v0, -28624($gp)
  // 0x00173ff8: bne $v0, $zero, -> 0x00174004
  // 0x00173ffc: nop
  // 0x00174000: addiu $a0, $zero, 1
  // 0x00174004: lhu $v0, -29220($gp)
  // 0x00174008: beq $v0, $a0, -> 0x001740d8
  // 0x0017400c: nop
  // 0x00174010: sh $a0, -29220($gp)
  // 0x00174014: addiu $v1, $zero, 5118
  // 0x00174018: lhu $v0, -29232($gp)
  // 0x0017401c: subu $v0, $v1, $v0
  // 0x00174020: slti $at, $v0, 5
  // 0x00174024: bne $at, $zero, -> 0x001740cc
  // 0x00174028: nop
  // 0x0017402c: lui $v0, 0x1000
}
