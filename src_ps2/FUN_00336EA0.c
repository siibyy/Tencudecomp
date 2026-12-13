// Tenchu Wrath of Heaven PS2 - FUN_00336EA0 size 64
int FUN_00336EA0(){
  // 0x00336ea0: addiu $v1, $zero, 2
  // 0x00336ea4: bne $a0, $v1, -> 0x00336eb0
  // 0x00336ea8: nop
  // 0x00336eac: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x00336eb0: sll $a0, $a0, 2
  // 0x00336eb4: addiu $v1, $gp, -30632
  // 0x00336eb8: addu $v1, $v1, $a0
  // 0x00336ebc: lw $a0, 0($v1)
  // 0x00336ec0: beq $a0, $zero, -> 0x00336ed0
  // 0x00336ec4: nop
  // 0x00336ec8: addiu $v1, $zero, 2
  // 0x00336ecc: unknown op=0x29 raw=0xa4830030
  // 0x00336ed0: jr $ra
  // 0x00336ed4: nop
  // 0x00336ed8: nop
  // 0x00336edc: nop
}
