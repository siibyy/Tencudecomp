// Tenchu Wrath of Heaven PS2 - FUN_00318130 size 64
int FUN_00318130(){
  // 0x00318130: addiu $sp, $sp, -64
  // 0x00318134: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00318138: VU/COP2 0x7fb20020
  // 0x0031813c: VU/COP2 0x7fb10010
  // 0x00318140: VU/COP2 0x7fb00000
  // 0x00318144: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00318148: lw $s0, -31048($gp)
  // 0x0031814c: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x00318150: beq $zero, $zero, -> 0x00318204
  // 0x00318154: nop
  // 0x00318158: sll $v1, $s1, 4
  // 0x0031815c: lw $v0, 3712($s2)
  // 0x00318160: addu $a0, $v0, $v1
  // 0x00318164: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00318168: jal 0x0024ae30
  // 0x0031816c: nop
}
