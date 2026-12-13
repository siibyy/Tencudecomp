// Tenchu Wrath of Heaven PS2 - FUN_0021EB20 size 64
int FUN_0021EB20(){
  // 0x0021eb20: sh $a1, 1220($a0)
  // 0x0021eb24: lui $at, 0x0050
  // 0x0021eb28: lw $v1, 3692($at)
  // 0x0021eb2c: andi $v1, $v1, 0x0002
  // 0x0021eb30: bne $v1, $zero, -> 0x0021eb68
  // 0x0021eb34: nop
  // 0x0021eb38: addiu $v1, $zero, 8
  // 0x0021eb3c: bne $a1, $v1, -> 0x0021eb68
  // 0x0021eb40: nop
  // 0x0021eb44: lh $v1, 132($a0)
  // 0x0021eb48: slti $v1, $v1, 1000
  // 0x0021eb4c: bne $v1, $zero, -> 0x0021eb68
  // 0x0021eb50: nop
  // 0x0021eb54: lui $at, 0x0164
  // 0x0021eb58: lhu $v1, -23490($at)
  // 0x0021eb5c: addiu $v1, $v1, 1
}
