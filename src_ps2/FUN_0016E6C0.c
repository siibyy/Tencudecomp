// Tenchu Wrath of Heaven PS2 - FUN_0016E6C0 size 64
int FUN_0016E6C0(){
  // 0x0016e6c0: lui $at, 0x0050
  // 0x0016e6c4: lw $v1, 3768($at)
  // 0x0016e6c8: addiu $a3, $v1, 32
  // 0x0016e6cc: sll $v0, $a1, 3
  // 0x0016e6d0: addu $a3, $a3, $v0
  // 0x0016e6d4: lw $a1, 0($a3)
  // 0x0016e6d8: lw $v0, 4($a3)
  // 0x0016e6dc: addu $v1, $v1, $a1
  // 0x0016e6e0: addiu $a3, $v1, 32
  // 0x0016e6e4: sll $v1, $a2, 2
  // 0x0016e6e8: addu $v1, $a3, $v1
  // 0x0016e6ec: lw $a1, 0($v1)
  // 0x0016e6f0: bne $a1, $zero, -> 0x0016e704
  // 0x0016e6f4: nop
  // 0x0016e6f8: sw $zero, 0($a0)
  // 0x0016e6fc: beq $zero, $zero, -> 0x0016e714
}
