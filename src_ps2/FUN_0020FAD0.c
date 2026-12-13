// Tenchu Wrath of Heaven PS2 - FUN_0020FAD0 size 64
int FUN_0020FAD0(){
  // 0x0020fad0: lui $v1, 0x0059
  // 0x0020fad4: addiu $v1, $v1, -6048
  // 0x0020fad8: addiu $a2, $zero, 1
  // 0x0020fadc: lb $a1, 728($v1)
  // 0x0020fae0: sll $a1, $a1, 1
  // 0x0020fae4: addu $a1, $a1, $v1
  // 0x0020fae8: sh $a2, 680($a1)
  // 0x0020faec: lw $a2, -28756($gp)
  // 0x0020faf0: lui $a1, 0x0800
  // 0x0020faf4: and $a1, $a2, $a1
  // 0x0020faf8: beq $a1, $zero, -> 0x0020fb0c
  // 0x0020fafc: nop
  // 0x0020fb00: addiu $a2, $zero, 4
  // 0x0020fb04: beq $zero, $zero, -> 0x0020fb10
  // 0x0020fb08: nop
  // 0x0020fb0c: addiu $a2, $zero, 5
}
