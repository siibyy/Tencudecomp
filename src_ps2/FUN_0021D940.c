// Tenchu Wrath of Heaven PS2 - FUN_0021D940 size 64
int FUN_0021D940(){
  // 0x0021d940: lh $a1, 132($a0)
  // 0x0021d944: slti $v1, $a1, 5100
  // 0x0021d948: bne $v1, $zero, -> 0x0021d95c
  // 0x0021d94c: nop
  // 0x0021d950: slti $at, $a1, 5301
  // 0x0021d954: bne $at, $zero, -> 0x0021d9a8
  // 0x0021d958: nop
  // 0x0021d95c: lw $v1, 796($a0)
  // 0x0021d960: lh $v1, 132($v1)
  // 0x0021d964: addi $v1, $v1, -10000
  // 0x0021d968: sltiu $at, $v1, 32
  // 0x0021d96c: beq $at, $zero, -> 0x0021d9a8
  // 0x0021d970: nop
  // 0x0021d974: lui $a1, 0x0047
  // 0x0021d978: addiu $a1, $a1, 432
  // 0x0021d97c: sll $v1, $v1, 2
}
