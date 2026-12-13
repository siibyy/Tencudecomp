// Tenchu Wrath of Heaven PS2 - FUN_00224780 size 64
int FUN_00224780(){
  // 0x00224780: addiu $sp, $sp, -592
  // 0x00224784: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00224788: VU/COP2 0x7fb30030
  // 0x0022478c: VU/COP2 0x7fb20020
  // 0x00224790: VU/COP2 0x7fb10010
  // 0x00224794: VU/COP2 0x7fb00000
  // 0x00224798: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x0022479c: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x002247a0: daddu $s1, $a3, $zero // 64-bit PS2
  // 0x002247a4: daddu $s0, $t0, $zero // 64-bit PS2
  // 0x002247a8: lw $v1, -28968($gp)
  // 0x002247ac: lw $v0, -28980($gp)
  // 0x002247b0: or $v0, $v1, $v0
  // 0x002247b4: beq $v0, $zero, -> 0x002247c8
  // 0x002247b8: nop
  // 0x002247bc: addiu $v0, $zero, -1
}
