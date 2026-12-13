// Tenchu Wrath of Heaven PS2 - FUN_00224840 size 64
int FUN_00224840(){
  // 0x00224840: addiu $sp, $sp, -608
  // 0x00224844: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00224848: VU/COP2 0x7fb40040
  // 0x0022484c: VU/COP2 0x7fb30030
  // 0x00224850: VU/COP2 0x7fb20020
  // 0x00224854: VU/COP2 0x7fb10010
  // 0x00224858: VU/COP2 0x7fb00000
  // 0x0022485c: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x00224860: daddu $s3, $a2, $zero // 64-bit PS2
  // 0x00224864: daddu $s2, $a3, $zero // 64-bit PS2
  // 0x00224868: daddu $s1, $t0, $zero // 64-bit PS2
  // 0x0022486c: daddu $s0, $t1, $zero // 64-bit PS2
  // 0x00224870: lw $v1, -28968($gp)
  // 0x00224874: lw $v0, -28980($gp)
  // 0x00224878: or $v0, $v1, $v0
  // 0x0022487c: beq $v0, $zero, -> 0x00224890
}
