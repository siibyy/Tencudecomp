// Tenchu Wrath of Heaven PS2 - FUN_00120140 size 64
int FUN_00120140(){
  // 0x00120140: addiu $sp, $sp, -48
  // 0x00120144: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00120148: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0012014c: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00120150: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00120154: beq $s0, $zero, -> 0x00120448
  // 0x00120158: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0012015c: jal 0x00121d98
  // 0x00120160: nop
  // 0x00120164: addiu $t2, $s0, -8
  // 0x00120168: lui $v0, 0xffff
  // 0x0012016c: lw $a3, 4($t2)
  // 0x00120170: ori $v0, $v0, 0xfffe
  // 0x00120174: lui $t5, 0x0038
  // 0x00120178: lui $v1, 0xffff
  // 0x0012017c: unknown op=0x00 raw=0x00e24824
}
