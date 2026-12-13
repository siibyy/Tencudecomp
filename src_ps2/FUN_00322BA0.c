// Tenchu Wrath of Heaven PS2 - FUN_00322BA0 size 64
int FUN_00322BA0(){
  // 0x00322ba0: addiu $sp, $sp, -64
  // 0x00322ba4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00322ba8: VU/COP2 0x7fb10010
  // 0x00322bac: VU/COP2 0x7fb00000
  // 0x00322bb0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00322bb4: unknown op=0x21 raw=0x84830b9c
  // 0x00322bb8: bne $v1, $zero, -> 0x00322bdc
  // 0x00322bbc: nop
  // 0x00322bc0: unknown op=0x21 raw=0x86230c16
  // 0x00322bc4: sll $a0, $v1, 1
  // 0x00322bc8: lw $v1, -27572($gp)
  // 0x00322bcc: addu $v1, $a0, $v1
  // 0x00322bd0: unknown op=0x29 raw=0xa4603cc0
  // 0x00322bd4: beq $zero, $zero, -> 0x0032304c
  // 0x00322bd8: nop
  // 0x00322bdc: daddu $s0, $zero, $zero // 64-bit PS2
}
