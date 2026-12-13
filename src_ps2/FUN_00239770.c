// Tenchu Wrath of Heaven PS2 - FUN_00239770 size 64
int FUN_00239770(){
  // 0x00239770: addiu $sp, $sp, -96
  // 0x00239774: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00239778: VU/COP2 0x7fb30040
  // 0x0023977c: VU/COP2 0x7fb20030
  // 0x00239780: VU/COP2 0x7fb10020
  // 0x00239784: VU/COP2 0x7fb00010
  // 0x00239788: unknown op=0x39 raw=0xe7b40000
  // 0x0023978c: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00239790: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00239794: unknown op=0x21 raw=0x84a20084
  // 0x00239798: addiu $v1, $zero, 13004
  // 0x0023979c: beq $v0, $v1, -> 0x0023a76c
  // 0x002397a0: nop
  // 0x002397a4: addiu $v1, $zero, 10001
  // 0x002397a8: beq $v0, $v1, -> 0x0023a634
  // 0x002397ac: nop
}
