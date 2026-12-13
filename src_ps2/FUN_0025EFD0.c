// Tenchu Wrath of Heaven PS2 - FUN_0025EFD0 size 64
int FUN_0025EFD0(){
  // 0x0025efd0: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0025efd4: sltiu $at, $a0, 101
  // 0x0025efd8: bne $at, $zero, -> 0x0025efe8
  // 0x0025efdc: nop
  // 0x0025efe0: beq $zero, $zero, -> 0x0025f07c
  // 0x0025efe4: nop
  // 0x0025efe8: sll $v1, $a0, 4
  // 0x0025efec: addu $v1, $v1, $a0
  // 0x0025eff0: sll $a1, $v1, 4
  // 0x0025eff4: lui $v1, 0x0187
  // 0x0025eff8: addiu $v1, $v1, -28260
  // 0x0025effc: addu $v1, $v1, $a1
  // 0x0025f000: lw $a0, 0($v1)
  // 0x0025f004: lui $v1, 0x0001
  // 0x0025f008: and $v1, $a0, $v1
  // 0x0025f00c: beq $v1, $zero, -> 0x0025f01c
}
